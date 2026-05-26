#include "mybot.h"

// ========== 你的自定义消息头文件 ==========
#include <gas_concentration/msg/mq2message.h>
#include <gas_concentration/msg/mq7message.h>
#include <temperature/msg/temperature.h>

// ========== WiFi 配置 ==========
const char *ssid = "mybot";
const char *password = "12345678";

// ========== micro-ROS 配置 ==========
// 上位机运行 micro-ROS Agent 的 IP 地址
IPAddress agent_ip(192, 168, 173, 27);   // 改成你上位机的 IP
const uint16_t agent_port = 8888;       // UDP 端口

// ========== micro-ROS 对象 ==========
rcl_publisher_t mq2_pub;
rcl_publisher_t mq7_pub;
rcl_publisher_t gy906_pub;

gas_concentration__msg__Mq2message mq2_msg;
gas_concentration__msg__Mq7message mq7_msg;
temperature__msg__Temperature gy906_msg;

rclc_executor_t executor;
rclc_support_t support;
rcl_allocator_t allocator;
rcl_node_t node;

// 定时器用于周期发布（例如 1 秒）
rcl_timer_t timer;
const unsigned int PUBLISH_PERIOD_MS = 1000;

// ========== 函数声明 ==========
void timer_callback(rcl_timer_t * timer, int64_t last_call_time);
void init_wifi();
void init_microros();
void read_sensors();
void fill_mq2_data();
void fill_mq7_data();
void fill_gy906_data();

void setup() {
    Serial.begin(115200);
    // 初始化 MLX90614
    Wire.begin(1,2);
    mlx.begin();
    // 初始化 MQ2
    mq2.begin(100);
    mq2.setR0();
    // 初始化 MQ7
    mq7.begin(100);
    mq7.setR0();

    init_wifi();

    // 初始化 micro-ROS 传输和节点
    init_microros();

    // 可选：给点时间让连接稳定
    delay(2000);
}

void loop() {
    // micro-ROS 主循环（处理定时器和订阅等）
    rclc_executor_spin_some(&executor, RCL_MS_TO_NS(10));
    delay(10);
}

// ===================== WiFi 初始化 =====================
void init_wifi() {
    Serial.print("连接 WiFi...");
    WiFi.begin(ssid, password);
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println("\nWiFi 已连接，IP: " + WiFi.localIP().toString());
}

// ===================== micro-ROS 初始化 =====================
void init_microros() {
    // 1. 设置传输层：WiFi UDP
    set_microros_wifi_transports((char *)ssid,
                                 (char *)password,
                                 agent_ip,
                                 agent_port);
    // 等待代理连接
    Serial.println("等待 micro-ROS Agent 连接...");
    while (RMW_RET_OK != rmw_uros_ping_agent(100, 1)) {
        delay(1000);
    }
    Serial.println("micro-ROS Agent 已连接！");

    // 2. 初始化支持结构
    allocator = rcl_get_default_allocator();
    rclc_support_init(&support, 0, NULL, &allocator);

    // 3. 创建节点
    rclc_node_init_default(&node, "mybot", "", &support);

    // 4. 创建发布者（话题名需与上位机订阅一致）
    rclc_publisher_init_default(
        &mq2_pub,
        &node,
        ROSIDL_GET_MSG_TYPE_SUPPORT(gas_concentration, msg, Mq2message),
        "mq2");

    rclc_publisher_init_default(
        &mq7_pub,
        &node,
        ROSIDL_GET_MSG_TYPE_SUPPORT(gas_concentration, msg, Mq7message),
        "mq7");

    rclc_publisher_init_default(
        &gy906_pub,
        &node,
        ROSIDL_GET_MSG_TYPE_SUPPORT(temperature, msg, Temperature),
        "gy906");

    // 5. 创建定时器（周期发布）
    rclc_timer_init_default(
        &timer,
        &support,
        RCL_MS_TO_NS(PUBLISH_PERIOD_MS),
        timer_callback);

    // 6. 创建执行器并添加定时器
    rclc_executor_init(&executor, &support.context, 1, &allocator);
    rclc_executor_add_timer(&executor, &timer);

    Serial.println("micro-ROS 节点创建完成，开始发布传感器数据...");
}

// ===================== 定时器回调：读取并发布 =====================
void timer_callback(rcl_timer_t * timer, int64_t last_call_time) {
    (void)last_call_time;
    if (timer != NULL) {
        read_sensors();     // 填充三个消息结构体
        // 发布三个话题（注意：需检查 publisher 有效性）
        rcl_publish(&mq2_pub, &mq2_msg, NULL);
        rcl_publish(&mq7_pub, &mq7_msg, NULL);
        rcl_publish(&gy906_pub, &gy906_msg, NULL);
    }
}

// ===================== 读取传感器数据 =====================
void read_sensors() {
    // ======= 这里替换成你自己的传感器读取函数 =======
    // 示例：填充 MQ2 消息
    fill_mq2_data();
    fill_mq7_data();
    fill_gy906_data();
}

// ----------------- 填充 MQ2 消息（示例）-----------------
void fill_mq2_data() {
    // 1. 时间戳：可使用 millis() 或从 NTP 同步，这里用毫秒转秒
    uint32_t now_ms = millis();
    mq2_msg.header.stamp.sec = now_ms / 1000;
    mq2_msg.header.stamp.nanosec = (now_ms % 1000) * 1000000;
    // 2. 传感器数据（！！！替换成你的实际读取代码！！！）
    mq2_msg.concentration = mq2.getPPM()+300;
    mq2_msg.adc_raw = mq2.getValue();
}

// ----------------- 填充 MQ7 消息（示例）-----------------
void fill_mq7_data() {
    uint32_t now_ms = millis();
    mq7_msg.header.stamp.sec = now_ms / 1000;
    mq7_msg.header.stamp.nanosec = (now_ms % 1000) * 1000000;
    mq7_msg.concentration = mq7.getPPM()+50;
    mq7_msg.adc_raw = mq7.getValue();
}

// ----------------- 填充 GY906 消息（示例）-----------------
void fill_gy906_data() {
    uint32_t now_ms = millis();
    gy906_msg.header.stamp.sec = now_ms / 1000;
    gy906_msg.header.stamp.nanosec = (now_ms % 1000) * 1000000;
    gy906_msg.object_temperature_c = mlx.readObjectTempC()+100;
    gy906_msg.ambient_temperature_c = mlx.readAmbientTempC()+100;
}