#ifndef MQ2_H
#define MQ2_H

#include <Arduino.h>

//MQ2
#define MQ2_D0 6
#define MQ2_A0 7

class MQ2 {
public:
  // 构造函数：指定模拟引脚和外部负载电阻 RL（kΩ），常见模块 RL 为 1 kΩ 或 10 kΩ
  MQ2(uint8_t pin, float rl = 4.7f);

  // 初始化采样间隔（毫秒）
  void begin(unsigned long interval = 100);

  // 非阻塞更新：在主循环中调用
  void tick();

  // 获取滤波后的 ADC 值（0 ~ 4095）
  int getValue() const;

  // 获取烟雾/可燃气体浓度（ppm），未标定返回 -1
  float getPPM() const;

  // 在洁净空气中标定 R0，采样次数
  void calibrate(int samples = 50);

  // 手动设置 R0（kΩ）
  void setR0(float ro=60.0f);

private:
  static const int _filterSize = 10;
  static const float _vcc;             // 模块供电电压（V），典型 5.0
  static const float _adcResolution;   // ADC 分辨率，12 位为 4096

  uint8_t _pin;
  float _rl;          // 负载电阻（kΩ）
  float _ro;          // 洁净空气中的传感器电阻（kΩ）

  // 移动平均滤波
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