#ifndef __ESP32MCPWMMOTOR_H
#define __ESP32MCPWMMOTOR_H
#include "driver/mcpwm.h"
#include "driver/gpio.h"

// 电机驱动
#define AIN1 15
#define AIN2 16
#define BIN1 12
#define BIN2 13
#define PWMA 14
#define PWMB 21
//暂时不需要standby
#define STBY 38


class Motor{
private:
    // 左电机 (AIN1, AIN2, PWMA)
    int _ain1, _ain2, _pwma;
    // 右电机 (BIN1, BIN2, PWMB)
    int _bin1, _bin2, _pwmb;
    int _stby;

    int _max_pwm = 255;
    mcpwm_unit_t _mcpwm_unit = MCPWM_UNIT_0;
    mcpwm_timer_t _mcpwm_timer = MCPWM_TIMER_0;

    void setDirLeft(bool forward);
    void setDirRight(bool forward);

public:
    // 构造函数（鱼香ROS标准引脚顺序）
    Motor(int ain1, int ain2, int bin1, int bin2, int pwma, int pwmb, int stby);

    // 初始化
    void begin(int freq = 20000);

    // 设置电机PWM（正负代表方向）
    void setLeft(float pwm);
    void setRight(float pwm);

    // 停车
    void stop();

    // 待机控制
    void standby(bool en);
};



#endif