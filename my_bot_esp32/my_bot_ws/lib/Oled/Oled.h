#ifndef __OLED_H
#define __OLED_H


#include <Arduino.h>

//OLED
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_ADDR 0x3C

void oled_init();
void oled_show_info();
void oled_show_warn();

#endif