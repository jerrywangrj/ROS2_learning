#ifndef __YDLIDAR_X2_H
#define __YDLIDAR_X2_H

#include <Arduino.h>
#include "driver/ledc.h"
//雷达接口
#define LIDAR_BAUD_RATE 115200
#define LIDAR_UART_RX 17
#define LIDAR_UART_TX 39
//雷达电机控制
#define M_CTR 18


void LaserLidar_Init();
uint32_t duty_from_percent(uint8_t percent);
void lidar_motor_set_speed(uint8_t percent);
#endif