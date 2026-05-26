import rclpy
from rclpy.node import Node
from gas_concentration.msg import Mq2message, Mq7message
from temperature.msg import Temperature
from rclpy.time import Time
import threading
import time
from datetime import datetime,timedelta
import math
from queue import Queue
import espeakng
from ament_index_python.packages import get_package_share_directory
import os


class AlarmSpeakerNode(Node):
    def __init__(self, node_name):
        super().__init__(node_name)
        #创建队列
        self.alarm_queue = Queue()
        #消息保存文件路径
        package_share_dir = get_package_share_directory('alarm_speaker')
        self.mq2_path = os.path.join(package_share_dir,'data_received','mq2_file.txt')
        self.mq7_path = os.path.join(package_share_dir,'data_received','mq7_file.txt')
        self.gy906_path = os.path.join(package_share_dir,'data_received','gy906_file.txt')
        #保存时间
        self.save_days = 7

        # 订阅原始传感器话题（下位机发布的数据）
        self.mq2_sub = self.create_subscription(
            Mq2message, 'mq2', self.mq2_callback, 10)
        self.mq7_sub = self.create_subscription(
            Mq7message, 'mq7', self.mq7_callback, 10)
        self.gy906_sub = self.create_subscription(
            Temperature, 'gy906', self.gy906_callback, 10)

        # 阈值参数（可通过 launch 文件或命令行修改）
        self.declare_parameter('mq2_threshold', 300.0)
        self.declare_parameter('mq7_threshold', 50.0)
        self.declare_parameter('temp_high', 100.0)
        self.declare_parameter('temp_low', -10.0)

        # 语音播报线程
        self.speaker_thread = threading.Thread(target=self._speak_thread)
        self.speaker_thread.start()


    #ROSStamp时间戳转真实时间
    def stamp_to_time(self,stamp):
        ts = stamp.sec + stamp.nanosec /1e9
        dt = datetime.fromtimestamp(ts)
        time_str = dt.strftime("%Y-%m-%d %H:%M:%S")
        return time_str,dt
    

    #清除就日志文件：文件内容保存7天
    def clean_old_log(self,log_path):
        try:
            now = datetime.now()
            expire_time = now - timedelta(days=self.save_days)
            new_lines = []
            with open(log_path,"r",encoding="utf-8") as f:lines =f.readlines()
            for line in lines:
                try:
                    time_str = line.split("|")[0].strip()
                    line_dt = datetime.strptime(time_str,"%Y-%m-%d %H:%M:%S")
                    if line_dt >= expire_time:
                        new_lines.append(line)
                except Exception:
                    new_lines.append(line)
            with open(log_path,"w",encoding="utf-8") as f:
                f.writelines(new_lines)
        except FileNotFoundError:
            pass

    #追加新内容到文件
    def append_log(self,log_path,sensor_name,err_data,stamp):
        self.clean_old_log(log_path)
        time_str,_ = self.stamp_to_time(stamp)
        content = (f'{time_str}|传感器:{sensor_name}|'
                   f'异常值:{err_data:.2f}\n'
        )
        with open(log_path,"a",encoding="utf-8") as f:f.write(content)

    # ---------- 从 MQ2 消息提取字段，判断烟雾 ----------
    def mq2_callback(self, msg: Mq2message):
        # 提取时间戳
        stamp: Time = msg.header.stamp
        time_str = f"{stamp.sec}.{stamp.nanosec:09d}"  # 例如 1713000000.123456789
        # 提取浓度值
        concentration = msg.concentration
        adc_raw = msg.adc_raw
        self.get_logger().info(
            f'MQ2 数据: 时间={time_str}, 浓度={concentration:.2f} ppm, ADC={adc_raw}')
        # 阈值判断
        threshold = self.get_parameter('mq2_threshold').value
        if concentration > threshold:
            alarm_text = (f"烟雾浓度过高！"
                          f"当前 {concentration:.1f} ppm")
            self._trigger_alarm(alarm_text)
            self.append_log(self.mq2_path,'mq2_sensor',concentration,msg.header.stamp)

    # ---------- 从 MQ7 消息提取字段，判断一氧化碳 ----------
    def mq7_callback(self, msg: Mq7message):
        stamp: Time = msg.header.stamp
        time_str = f"{stamp.sec}.{stamp.nanosec:09d}"
        concentration = msg.concentration

        self.get_logger().info(
            f'MQ7 数据: 时间={time_str}, 浓度={concentration:.2f} ppm')

        threshold = self.get_parameter('mq7_threshold').value
        if concentration > threshold:
            alarm_text = (f"一氧化碳浓度过高！"
                          f"当前 {concentration:.1f} ppm")
            self._trigger_alarm(alarm_text)
            self.append_log(self.mq7_path,'mq7_sensor',concentration,msg.header.stamp)

    # ---------- 从 GY906 消息提取字段，判断温度 ----------
    def gy906_callback(self, msg: Temperature):
        stamp: Time = msg.header.stamp
        time_str = f"{stamp.sec}.{stamp.nanosec:09d}"
        obj_temp = msg.object_temperature_c
        amb_temp = msg.ambient_temperature_c

        self.get_logger().info(
            f'GY906 数据: 时间={time_str}, '
            f'物体温度={obj_temp:.2f} °C, 环境温度={amb_temp:.2f} °C')

        high = self.get_parameter('temp_high').value
        low = self.get_parameter('temp_low').value

        if (obj_temp > high) or (amb_temp > high):
            alarm_text = (f"物体温度过高！ "
                          f"当前 {obj_temp:.1f} °C")
            self._trigger_alarm(alarm_text)
            self.append_log(self.gy906_path,'gy906_sensor',obj_temp,msg.header.stamp)
            self.append_log(self.gy906_path,'gy906_sensor',amb_temp,msg.header.stamp)
        

        elif (obj_temp < low) or (amb_temp < low):
            alarm_text = (f"物体温度过低！"
                          f"当前 {obj_temp:.1f} °C")
            self._trigger_alarm(alarm_text)
            self.append_log(self.gy906_path,'gy906_sensor',obj_temp,msg.header.stamp)
            self.append_log(self.gy906_path,'gy906_sensor',amb_temp,msg.header.stamp)



    # ---------- 触发报警：输出日志、放入语音队列 ----------
    def _trigger_alarm(self, text: str):
        self.get_logger().warn(text)
        self.alarm_queue.put(text)



    # ---------- 语音播报线程 ----------
    def _speak_thread(self):
        speaker = espeakng.Speaker()
        speaker.voice = 'zh'
        while rclpy.ok():
            if not self.alarm_queue.empty():
                text = self.alarm_queue.get()
                try:
                    speaker.say(text)
                    speaker.wait()
                except Exception as e:
                    self.get_logger().error(f'语音播报失败: {e}')
            else:
                time.sleep(1)


def main(args=None):
    rclpy.init(args=args)
    node = AlarmSpeakerNode('alarm_node')
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()