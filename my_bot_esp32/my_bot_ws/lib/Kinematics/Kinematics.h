#ifndef __KINEMATICS_H__
#define __KINEMATICS_H__

#include "Arduino.h"
#include "Esp32Pcnt.h"
#include "PidController.h"
#include "Esp32McpwmMotor.h"


typedef struct {
    float x;              // 机器人当前位置 (mm)
    float y;              // 机器人当前位置 (mm)
    float angle;          // 机器人当前角度 (rad)
    float linear_speed;   // mm/s
    float angular_speed;  // rad/s
} odom_t;

class Kinematics
{
private:
    float wheel_distance = 0.0f;    // 两轮间距 (mm)
    odom_t odom;
    unsigned long last_update_time = 0;

public:
    Kinematics() = default;
    ~Kinematics() = default;

    odom_t& get_odom();

    void set_wheel_distance(float distance);  // 设置轮子间距

    // 运动学正解: 左右速度 -> 线速度/角速度
    void kinematics_forward(float left_speed, float right_speed,
                          float* out_linear_speed, float* out_angular_speed);

    // 运动学逆解: 线速度/角速度 -> 左右速度
    void kinematics_inverse(float linear_speed, float angular_speed,
                            float* out_left_speed, float* out_right_speed);

    // 更新电机速度和里程计
    void update();

    // 设置目标速度 (mm/s)
    void set_target_speed(float linear, float angular);

    // 获取当前速度 (mm/s)
    float get_linear_speed();
    float get_angular_speed();

    // 打印里程计信息
    void print_odom();
};

#endif // __KINEMATICS_H__