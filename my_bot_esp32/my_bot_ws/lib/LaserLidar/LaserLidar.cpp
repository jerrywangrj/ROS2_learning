#include "LaserLidar.h"


uint32_t duty_from_percent(uint8_t percent)
{
    return (percent*((1<<LEDC_TIMER_8_BIT)-1)/100);
}
void LaserLidar_Init()
{
    ledc_timer_config_t timer_config = {
        .speed_mode = LEDC_LOW_SPEED_MODE,
        .duty_resolution = LEDC_TIMER_8_BIT,
        .timer_num = LEDC_TIMER_0,
        .freq_hz = 10000,
        .clk_cfg = LEDC_AUTO_CLK,
    };
    ledc_timer_config(&timer_config);
    ledc_channel_config_t cfg = {
        .gpio_num = M_CTR,
        .speed_mode = LEDC_LOW_SPEED_MODE,
        .channel = LEDC_CHANNEL_0,
        .timer_sel = LEDC_TIMER_0,
        .duty = 0,
        .hpoint = 0,
    };
    ledc_channel_config(&cfg);
    ledc_set_duty(LEDC_LOW_SPEED_MODE,LEDC_CHANNEL_0,duty_from_percent(70));
    ledc_update_duty(LEDC_LOW_SPEED_MODE,LEDC_CHANNEL_0);
    Serial1.begin(LIDAR_BAUD_RATE,SERIAL_8N1, LIDAR_UART_RX, LIDAR_UART_TX);
    Serial.println("LIDAR initialized");
}
void lidar_motor_set_speed(uint8_t percent)
{
    if(percent>100)
    {
        percent=100;
    }
    ledc_set_duty(LEDC_LOW_SPEED_MODE,LEDC_CHANNEL_0,duty_from_percent(percent));
    ledc_update_duty(LEDC_LOW_SPEED_MODE,LEDC_CHANNEL_0);
}