#ifndef MQ7_H
#define MQ7_H

#include <Arduino.h>
//MQ7
#define MQ7_D0 4
#define MQ7_A0 5

class MQ7 {
public:
  // 构造函数：指定引脚，RL 默认为 1 kΩ（常见模块值）
  MQ7(uint8_t pin, float rl = 10.0f);

  // 初始化采样间隔
  void begin(unsigned long interval = 100);

  // 非阻塞更新
  void tick();

  // 获取滤波后 ADC 值（0~4095）
  int getValue() const;

  // 获取 CO 浓度（ppm），未标定返回 -1
  float getPPM() const;

  // 标定 R0（必须在洁净空气中调用）
  void calibrate(int samples = 50);

  // 手动设置 R0（kΩ）
  void setR0(float ro = 160.0f);

private:
  static const int _filterSize = 10;
  static const float _vcc;             // 3.3V
  static const float _adcResolution;   // 4096.0

  uint8_t _pin;
  float _rl;
  float _ro;

  int _buf[_filterSize];
  int _idx;
  long _sum;
  int _valFiltered;

  unsigned long _lastRead;
  unsigned long _interval;

  int filter(int raw);
  float adcToVoltage(int adc) const;
  float calcRs(float voltage) const;
  float calcPPM(float rs) const;
};

#endif