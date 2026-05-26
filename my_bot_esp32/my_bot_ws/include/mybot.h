#ifndef __MYBOT_H__
#define __MYBOT_H__
//ESP32
#include <Arduino.h>
#include <WiFi.h>
#include <WiFiClient.h>
#include <Preferences.h>
#include <HardwareSerial.h>
#include <Wire.h>
// #include <queue.h>
//运动控制
#include "Esp32McpwmMotor.h" //电机
#include "Esp32Pcnt.h" //电机编码器
#include <PidController.h> //PID控制器
#include <Kinematics.h> //运动学模型
//SENSOR
#include "MQ2.h"  //MQ2传感器
#include "MQ7.h"  //MQ7传感器   
#include "Adafruit_MLX90614.h"  //GY906传感器
#include "UltraSound.h"  //超声波传感器
#include <Adafruit_SSD1306.h>  //OLED
#include <Adafruit_GFX.h>  //OLED
#include "Buzzer.h"  //蜂鸣器
#include "ImuDriver.h"  //IMU传感器
#include "LaserLidar.h"  //雷达传感器
#include "Oled.h"  //OLED
//MICROROS
#include <micro_ros_platformio.h>
#include <rcl/rcl.h>
#include <rclc/rclc.h>
#include <rclc/executor.h>
#include <nav_msgs/msg/odometry.h>
#include <geometry_msgs/msg/twist.h>
#include <sensor_msgs/msg/imu.h>
#include <gas_concentration/msg/mq2message.h>
#include <gas_concentration/msg/mq7message.h>
#include <temperature/msg/temperature.h>
#include <ultrasonic_distance/msg/distancemessage.h>
#include <micro_ros_utilities/type_utilities.h>
#include <micro_ros_utilities/string_utilities.h>
// //雷达接口
// #define LIDAR_BAUD_RATE 115200
// #define LIDAR_UART_RX 17
// #define LIDAR_UART_TX 39
//OLED、GY906、IMU接口
#define IIC_SDA 1
#define IIC_SCL 2
//电机编码器接口 
#define AIN1 15
#define AIN2 16
#define BIN1 12
#define BIN2 13
#define PWMA 14
#define PWMB 21
//暂时不需要standby
#define STBY 38
#define AE1 9
#define AE2 8
#define BE1 11
#define BE2 10
//MQ2、MQ7接口
#define MQ2_D0 6
#define MQ2_A0 7
#define MQ7_D0 4
#define MQ7_A0 5
//超声波接口
#define TRIG 40
#define ECHO 41
//蜂鸣器接口
#define BEE_DI 42
//BOOT按键
#define BOOT 0

// extern Motor motor;
// extern PidController pid_control[2];
// extern Esp32Pcnt motorLeftEncoder;
// extern  Esp32Pcnt motorRightEncoder;
// extern  Kinematics kinematics;
// //环境检测
// extern  Adafruit_MLX90614 mlx = Adafruit_MLX90614();
// extern  MQ2 mq2(MQ2_A0);
// extern  MQ7 mq7(MQ7_A0);

//初始化函数
void mybot_init();
//任务函数
void micro_ros_task(void *param);
void tcp_sender_task(void *pvParam);


//回调函数
void twist_callback(const void *msg_in);
void odom_callback(rcl_timer_t *timer,int64_t last_call_time);
void sensor_callback(rcl_timer_t *timer,int64_t last_call_time);


#endif