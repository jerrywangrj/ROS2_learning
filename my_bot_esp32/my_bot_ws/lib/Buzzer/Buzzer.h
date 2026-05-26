#ifndef BUZZER_H
#define BUZZER_H

#include <Arduino.h>

//蜂鸣器
#define BEE_DI 42
class Buzzer {
public:
    Buzzer();
    void begin();
    void buzzer_on();
    void buzzer_off();
};


#endif
