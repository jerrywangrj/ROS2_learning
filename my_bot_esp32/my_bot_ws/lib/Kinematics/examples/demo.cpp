#include "mybot.h"

float target_linear_speed = 20.0f;   // mm/s
float target_angular_speed = 0.05f;    // rad/s

void setup() {
    Serial.begin(115200);
    delay(500);

    Serial.println("=== Initializing Robot ===");
    motor.begin(20000);
    Serial.println("[OK] Motor driver initialized");
    pid_control[0].update_pid(0.5, 0.02, 0.0);
    pid_control[1].update_pid(0.5, 0.02, 0.0);
    pid_control[0].out_limit(-255, 255);
    pid_control[1].out_limit(-255, 255);
    Serial.println("[OK] PID controllers initialized");
    kinematics.set_wheel_distance(170.0f);
    Serial.println("[OK] Kinematics initialized");
    Serial.println("=== Robot Ready ===\n");
}

void loop() {
    kinematics.set_target_speed(target_linear_speed, target_angular_speed);
    kinematics.update();
    float left_speed = motorLeftEncoder.getSpeedMps();
    float right_speed = motorRightEncoder.getSpeedMps();
    float left_pwm = pid_control[0].update(left_speed);
    float right_pwm = pid_control[1].update(right_speed);
    motor.setLeft(left_pwm);
    motor.setRight(right_pwm);
    kinematics.print_odom();
    Serial.printf("Speed: L=%.1f R=%.1f | PWM: %+.0f %+.0f\n",
                  left_speed, right_speed, left_pwm, right_pwm);
    delay(50);
}