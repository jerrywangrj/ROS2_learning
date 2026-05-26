#include "mybot.h"
void motorspeedcontrol(){
    motorLeftEncoder.updateSpeed();
    motorRightEncoder.updateSpeed();
    motor.setLeft(pid_control[0].update(motorLeftEncoder.getSpeedMps()));
    motor.setRight(pid_control[1].update(motorRightEncoder.getSpeedMps()));
    Serial.printf("left speed: %2.2f, right speed: %2.2f\n", motorLeftEncoder.getSpeedMps(), motorRightEncoder.getSpeedMps());
}

void setup(){
    Serial.begin(115200);
    motor.begin(20000);
    //初始化PID参数
    pid_control[0].update_pid(0.625,0.125,0.0);
    pid_control[1].update_pid(0.625,0.125,0.0);
    pid_control[0].out_limit(-100,100);
    pid_control[1].out_limit(-100,100);
    //初始化目标速度,单位：mm/s
    pid_control[0].update_target(100);
    pid_control[1].update_target(100);

}

void loop(){
    motorspeedcontrol();
}
