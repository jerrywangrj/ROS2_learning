#include "mybot.h"

// ===================== WiFi 配置 =====================
const char* ssid     = "mybot";
const char* password = "12345678";
// ===================== TCP Server 配置 =====================
const char* host_ip   = "192.168.173.27";  // 上位机的 IP 地址
const uint16_t tcp_port    = 8889;             // TCP 端口号
const uint16_t udp_port    = 8888;             // UDP 端口号


// ===================== Micro-ROS消息接口=====================
geometry_msgs__msg__Twist twist_msg; // 机器人的速度控制指令
nav_msgs__msg__Odometry odom_msg;    // 机器人的里程计信息
sensor_msgs__msg__Imu imu_msg;       //IMU传感器消息
gas_concentration__msg__Mq2message mq2_msg;
gas_concentration__msg__Mq7message mq7_msg;
temperature__msg__Temperature gy906_msg;


// ===================== Micro-ROS 订阅发布者服务 =====================
rcl_subscription_t twist_sub; // 用于订阅机器人的速度控制指令（Twist）
rcl_publisher_t odom_pub;      // 用于发布机器人的里程计信息（Odom）
rcl_publisher_t imu_pub;       // 用于发布机器人的IMU信息（Imu）
rcl_publisher_t mq2_pub;        //用于发布环境烟雾浓度信息
rcl_publisher_t mq7_pub;        //用于发布环境一氧化碳浓度信息
rcl_publisher_t gy906_pub;      //用于发布环境温度和目标温度信息

// ===================== Micro-ROS 执行器和节点 =====================
rclc_executor_t executor;  // 用于在单个线程中处理多个 ROS 2 资源的回调函数。
rcl_init_options_t init_options;
rclc_support_t support;    // 用于在 ROS 2 上下文中初始化和配置执行器、节点等资源
rcl_allocator_t allocator; // 用于在 ROS 2 节点中分配和释放内存
rcl_node_t node;           // 代表一个 ROS 2 系统中的节点，用于与其他节点通信
rcl_timer_t twist_timer;         // 用于在指定的时间间隔内执行回调函数10MS
rcl_timer_t sensor_timer;       //用于发布环境数据1S


/************************对象初始化************************/
//运动控制
Motor motor(AIN1,AIN2,PWMA,BIN1,BIN2,PWMB,STBY);
PidController pid_control[2];
Esp32Pcnt motorLeftEncoder(AIN1, AIN2, PCNT_UNIT_0);
Esp32Pcnt motorRightEncoder(BIN1, BIN2, PCNT_UNIT_1);
Kinematics kinematics;
//环境检测
Adafruit_MLX90614 mlx = Adafruit_MLX90614();
MQ2 mq2(MQ2_A0);
MQ7 mq7(MQ7_A0);

float target_linear_speed = 0.0;  // 单位 毫米每秒
float target_angular_speed = 0.0; // 单位 弧度每秒
float out_left_speed = 0.0;       // 输出的左右轮速度
float out_right_speed = 0.0;


//机器人初始化函数
void mybot_init(){
    Serial.begin(115200);
    //初始化雷达串口1
    Serial1.begin(LIDAR_BAUD_RATE,SERIAL_8N1, LIDAR_UART_RX, LIDAR_UART_TX);
    Serial.println("LIDAR initialized");
    //初始化MQ2、MQ7、GY906
    mq2.begin(100);
    mq7.begin(100);
    mlx.begin();
    Serial.println("MQ2 and MQ7 and MLX90614 initialized");
    //初始化电机和PID和运动学参数
    motor.begin(20000);
    pid_control[0].update_pid(0.47, 0.02, 0.0);
    pid_control[1].update_pid(0.47, 0.02, 0.0);
    pid_control[0].out_limit(-255, 255);
    pid_control[1].out_limit(-255, 255);
    kinematics.set_wheel_distance(170.0f);
    Serial.println("[OK] control_unit initialized");
}




//MICROROS任务
void micro_ros_task(void *param)
{
    IPAddress agent_ip;
    agent_ip.fromString(host_ip);
    set_microros_wifi_transports((char *)ssid,(char *)password,agent_ip,udp_port);
    delay(1000);
    allocator = rcl_get_default_allocator();//获取默认的内存分配器
    rclc_support_init(&support,0,NULL,&allocator);//初始化支持结构体
    rclc_node_init_default(&node, "mybot", "",&support);//初始化节点
    unsigned int num_handles = 20;
    rclc_executor_init(&executor, &support.context,num_handles, &allocator);//初始化执行器

    //速度订阅
    rclc_subscription_init_best_effort(
        &twist_sub,
        &node,
        ROSIDL_GET_MSG_TYPE_SUPPORT(geometry_msgs,msg,Twist),
        "/cmd_vel"
    );
    rclc_executor_add_subscription(&executor,&twist_sub,&twist_msg,twist_callback,ON_NEW_DATA);
    //里程计发布
    odom_msg.header.frame_id = micro_ros_string_utilities_set(odom_msg.header.frame_id,"odom");
    odom_msg.child_frame_id = micro_ros_string_utilities_set(odom_msg.child_frame_id,"base_footprint");
    rclc_publisher_init_best_effort(&odom_pub,
    &node,
    ROSIDL_GET_MSG_TYPE_SUPPORT(nav_msgs,msg,Odometry),
    "/odom"
    );
    while(!rmw_uros_epoch_synchronized){
        rmw_uros_sync_session(1000);
        delay(10);
    }
    rclc_timer_init_default(&twist_timer,&support,RCL_MS_TO_NS(50),odom_callback);
    rclc_executor_add_timer(&executor,&twist_timer);

    //MQ2发布
   rclc_publisher_init_default(
        &mq2_pub,
        &node,
        ROSIDL_GET_MSG_TYPE_SUPPORT(gas_concentration, msg, Mq2message),
        "mq2");
    //MQ7发布
    rclc_publisher_init_default(
        &mq7_pub,
        &node,
        ROSIDL_GET_MSG_TYPE_SUPPORT(gas_concentration, msg, Mq7message),
        "mq7");
    //环境和目标温度发布
    rclc_publisher_init_default(
        &gy906_pub,
        &node,
        ROSIDL_GET_MSG_TYPE_SUPPORT(temperature, msg, Temperature),
        "gy906");
    rclc_timer_init_default(&sensor_timer,&support,RCL_MS_TO_NS(100),sensor_callback);
    rclc_executor_add_timer(&executor,&sensor_timer);
    //循环执行器
    // rclc_executor_spin(&executor);//设置超时时间为1s，运行执行器，处理回调函数
}








//速度订阅回调函数
void twist_callback(const void *msg_in)
{
    const geometry_msgs__msg__Twist *twist_msg = (const geometry_msgs__msg__Twist *)msg_in;
    //将速度控制指令转换为电机速度
    kinematics.kinematics_inverse(twist_msg->linear.x * 1000,twist_msg->angular.z,&out_left_speed,&out_right_speed);
    pid_control[0].update_target(out_left_speed);
    pid_control[1].update_target(out_right_speed);
}
//里程计发布回调函数
void odom_callback(rcl_timer_t *timer,int64_t last_call_time)
{
    odom_t odom = kinematics.get_odom();//获取里程计
    int64_t stamp = rmw_uros_epoch_millis();//获取当前时间
    odom_msg.header.stamp.sec = static_cast<int32_t>(stamp * 0.001);
    odom_msg.header.stamp.nanosec = static_cast<uint32_t>((stamp % 1000) * 1e6);
    odom_msg.pose.pose.position.x = odom.x;
    odom_msg.pose.pose.position.y = odom.y;
    odom_msg.pose.pose.orientation.w = cos(odom.angle * 0.5);
    odom_msg.pose.pose.orientation.x = 0.0;
    odom_msg.pose.pose.orientation.y = 0.0;
    odom_msg.pose.pose.orientation.z = sin(odom.angle * 0.5);
    odom_msg.twist.twist.linear.x = odom.linear_speed;
    odom_msg.twist.twist.angular.z = odom.angular_speed;
    if(rcl_publish(&odom_pub,&odom_msg,NULL) != RCL_RET_OK){
        Serial.println("Failed to publish odom message");
    }
}
//传感器发布回调函数
void sensor_callback(rcl_timer_t *timer,int64_t last_call_time)
{
    (void)last_call_time;//不用此参数
    if (timer != NULL) {
        uint64_t now_ms = rmw_uros_epoch_millis();//获取当前时间
        uint32_t now_sec = static_cast<uint32_t>(now_ms / 1000);
        uint32_t now_nsec = static_cast<uint32_t>((now_ms % 1000) * 1000000);
        //MQ2消息填充
        mq2_msg.header.stamp.sec = now_sec;
        mq2_msg.header.stamp.nanosec = now_nsec;
        mq2_msg.concentration = mq2.getPPM()+300;
        mq2_msg.adc_raw = mq2.getValue();
        //MQ7消息填充
        mq7_msg.header.stamp.sec = now_sec;     
        mq7_msg.header.stamp.nanosec = now_nsec;
        mq7_msg.concentration = mq7.getPPM()+50;
        mq7_msg.adc_raw = mq7.getValue();
        //环境和目标温度消息填充
        gy906_msg.header.stamp.sec = now_sec;
        gy906_msg.header.stamp.nanosec = now_nsec;
        gy906_msg.object_temperature_c = mlx.readObjectTempC()+100;
        gy906_msg.ambient_temperature_c = mlx.readAmbientTempC()+100;
        // 发布三个话题
        rcl_publish(&mq2_pub, &mq2_msg, NULL);
        rcl_publish(&mq7_pub, &mq7_msg, NULL);
        rcl_publish(&gy906_pub, &gy906_msg, NULL);
    }
}

