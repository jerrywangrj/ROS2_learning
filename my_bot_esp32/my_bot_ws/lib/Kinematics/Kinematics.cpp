#include "Kinematics.h"

extern Motor motor;
extern Esp32Pcnt motorLeftEncoder;
extern Esp32Pcnt motorRightEncoder;
extern PidController pid_control[2];

void Kinematics::set_wheel_distance(float distance) {
    wheel_distance = distance;//单位：mm
}

void Kinematics::kinematics_forward(float left_speed, float right_speed,
                                   float* out_linear_speed, float* out_angular_speed) {
    *out_linear_speed = (left_speed + right_speed) / 2.0f;
    if (wheel_distance > 0) {
        *out_angular_speed = (right_speed - left_speed) / wheel_distance;
    } else {
        *out_angular_speed = 0.0f;
    }
}

void Kinematics::kinematics_inverse(float linear_speed, float angular_speed,
                                    float* out_left_speed, float* out_right_speed) {
    if (wheel_distance > 0) {
        *out_left_speed = linear_speed - (angular_speed * wheel_distance) / 2.0;
        *out_right_speed = linear_speed + (angular_speed * wheel_distance) / 2.0;
    } else {
        *out_left_speed = linear_speed;
        *out_right_speed = linear_speed;
    }
}

void Kinematics::update() {
    unsigned long now = millis();//ms
    float dt = (now - last_update_time) / 1000.0f;//s

    if (dt >= 0.01f) {//10ms计算一次
        motorLeftEncoder.updateSpeed();
        motorRightEncoder.updateSpeed();

        float left_speed = motorLeftEncoder.getSpeedMps() * 1000.0f;//mm/s
        float right_speed = motorRightEncoder.getSpeedMps() * 1000.0f;//mm/s

        kinematics_forward(left_speed, right_speed, &odom.linear_speed, &odom.angular_speed);
        odom.linear_speed = odom.linear_speed * 0.001f;//将mm/s转化位m/s
        odom.angle += odom.angular_speed * dt;
        if (odom.angle > PI) odom.angle -= 2 * PI;
        if (odom.angle < -PI) odom.angle += 2 * PI;
        float delta_dist = odom.linear_speed * dt;//将mm转化位m
        odom.x += delta_dist * cos(odom.angle);
        odom.y += delta_dist * sin(odom.angle);

        last_update_time = now;
    }
}

void Kinematics::set_target_speed(float linear, float angular) {
    float left_target, right_target;
    kinematics_inverse(linear, angular, &left_target, &right_target);
    pid_control[0].update_target(left_target);
    pid_control[1].update_target(right_target);
}

float Kinematics::get_linear_speed() {
    return odom.linear_speed;
}

float Kinematics::get_angular_speed() {
    return odom.angular_speed;
}

odom_t& Kinematics::get_odom() {
    return odom;
}

void Kinematics::print_odom() {
    Serial.printf("Odom: X=%.2f Y=%.2f Angle=%.2f linear_speed=%.2f angular_speed=%.2f\n",
                 odom.x, odom.y, odom.angle,
                 odom.linear_speed, odom.angular_speed);
}