#include "Esp32McpwmMotor.h"



Motor::Motor(int ain1, int ain2, int bin1, int bin2, int pwma, int pwmb, int stby)
{
    _ain1 = ain1;
    _ain2 = ain2;
    _bin1 = bin1;
    _bin2 = bin2;
    _pwma = pwma;
    _pwmb = pwmb;
    _stby = stby;
}

void Motor::begin(int freq)
{
    // 初始化GPIO
    gpio_set_direction((gpio_num_t)_ain1, GPIO_MODE_OUTPUT);
    gpio_set_direction((gpio_num_t)_ain2, GPIO_MODE_OUTPUT);
    gpio_set_direction((gpio_num_t)_bin1, GPIO_MODE_OUTPUT);
    gpio_set_direction((gpio_num_t)_bin2, GPIO_MODE_OUTPUT);
    gpio_set_direction((gpio_num_t)_stby, GPIO_MODE_OUTPUT);

    // gpio_set_level((gpio_num_t)_stby, 1); // 退出待机

    // 初始化MCPWM
    mcpwm_gpio_init(_mcpwm_unit, MCPWM0A, (gpio_num_t)_pwma);
    mcpwm_gpio_init(_mcpwm_unit, MCPWM0B, (gpio_num_t)_pwmb);

    mcpwm_config_t conf = {
        .frequency = freq,
        .cmpr_a = 0,
        .cmpr_b = 0,
        .duty_mode = MCPWM_DUTY_MODE_0,
        .counter_mode = MCPWM_UP_COUNTER,
    };
    mcpwm_init(_mcpwm_unit, _mcpwm_timer, &conf);
}

void Motor::setDirLeft(bool forward)
{
    gpio_set_level((gpio_num_t)_ain1, forward ? 1 : 0);
    gpio_set_level((gpio_num_t)_ain2, forward ? 0 : 1);
}

void Motor::setDirRight(bool forward)
{
    gpio_set_level((gpio_num_t)_bin1, forward ? 1 : 0);
    gpio_set_level((gpio_num_t)_bin2, forward ? 0 : 1);
}

void Motor::setLeft(float pwm)
{
    //限制幅度
    if (pwm > _max_pwm) pwm = _max_pwm;
    if (pwm < -_max_pwm) pwm = -_max_pwm;

    setDirLeft(pwm >= 0);
    pwm = abs(pwm);

    mcpwm_set_duty(_mcpwm_unit, _mcpwm_timer, MCPWM_OPR_A, pwm);
}

void Motor::setRight(float pwm)
{
    if (pwm > _max_pwm) pwm = _max_pwm;
    if (pwm < -_max_pwm) pwm = -_max_pwm;

    setDirRight(pwm >= 0);
    pwm = abs(pwm);

    mcpwm_set_duty(_mcpwm_unit, _mcpwm_timer, MCPWM_OPR_B, pwm);
}

void Motor::stop()
{
    setLeft(0);
    setRight(0);
}
//用不到
void Motor::standby(bool en)
{
    gpio_set_level((gpio_num_t)_stby, !en);
}