#ifndef __ESP32PCNT_H
#define __ESP32PCNT_H

#include <Arduino.h>
#include <esp_timer.h>
#include "driver/pcnt.h"
#include "driver/gpio.h"

#define AE1 9
#define AE2 8
#define BE1 11
#define BE2 10

#define PCNT_HIGH_LIMIT 32767
#define PCNT_LOW_LIMIT -32768

class Esp32Pcnt;

static void pcnt_overflow_handler(void* arg);

class Esp32Pcnt {
friend void pcnt_overflow_handler(void* arg);
private:
    gpio_num_t _pinA, _pinB;
    pcnt_unit_t _pcntUnit;

    int32_t _accumuCount = 0;
    int32_t _lastCount = 0;
    unsigned long _lastTime = 0;

    float _wheelDiameter;
    int _pulsePerRound;

    float _speedMps;
    float _speedRpm;
    float _filteredSpeedMps;
    float _filterAlpha;

    void pcntInit();

public:
    Esp32Pcnt(int pinA, int pinB, pcnt_unit_t unit,
              float wheelDiameter = 0.065, int pulsePerRound = 1969);

    int32_t getPulses();
    void reset();
    void updateSpeed();

    float getSpeedMps();
    float getFilteredSpeedMps();
    float getSpeedRpm();
    float getDistance();

    void setFilterAlpha(float alpha);
};

#endif