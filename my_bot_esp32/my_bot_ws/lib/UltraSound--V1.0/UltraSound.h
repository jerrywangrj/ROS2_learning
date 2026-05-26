#ifndef __UltraSound_H__
#define __UltraSound_H__
#include <Arduino.h>
// 超声波
#define TRIG 40
#define ECHO 41

class UltraSound {
private:
  uint8_t _trigPin;
  uint8_t _echoPin;


  unsigned long _interval;
  unsigned long _timeout;

  float _distanceRaw;
  float _distanceFiltered;
  bool _newDataAvailable;

  // 滤波参数
  static const uint8_t _filterSize = 5;
  float _filterBuffer[_filterSize];
  uint8_t _filterIndex;
  float _filterSum;

  float _lastValidDistance;
  float _maxDelta;      // 单次最大允许变化
  float _minDistance;   // 最小有效距离
  float _maxDistance;   // 最大有效距离

  float filter(float newValue);

public:
  UltraSound(uint8_t trigPin, uint8_t echoPin);

  void begin(unsigned long intervalMs = 100,
             unsigned long timeoutUs = 30000,
             float minDist = 2.0,
             float maxDist = 400.0,
             float maxDelta = 50.0);

  void tick();

  float getDistance();
  float getDistanceRaw();
  bool hasNewData();
};

#endif