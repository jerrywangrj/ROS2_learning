#include "UltraSound.h"


UltraSound::UltraSound(uint8_t trigPin, uint8_t echoPin)
  : _trigPin(trigPin), _echoPin(echoPin)
{
  _distanceRaw = 0;
  _distanceFiltered = 0;
  _newDataAvailable = false;
  _filterIndex = 0;
  _filterSum = 0;
  _lastValidDistance = 0;
  memset(_filterBuffer, 0, sizeof(_filterBuffer));
}

void UltraSound::begin(unsigned long intervalMs, unsigned long timeoutUs,
                       float minDist, float maxDist, float maxDelta) {
  pinMode(_trigPin, OUTPUT);
  pinMode(_echoPin, INPUT);
  digitalWrite(_trigPin, LOW);

  _interval = intervalMs;
  _timeout = timeoutUs;
  _minDistance = minDist;
  _maxDistance = maxDist;
  _maxDelta = maxDelta;



}

// 三合一滤波：限幅 + 异常剔除 + 滑动平均
float UltraSound::filter(float newValue) {
  // 1. 范围限幅
  if (newValue < _minDistance || newValue > _maxDistance) {
    return _lastValidDistance;
  }

  // 2. 异常跳变剔除
  if (abs(newValue - _lastValidDistance) > _maxDelta) {
    return _lastValidDistance;
  }

  // 3. 滑动平均滤波
  _filterSum -= _filterBuffer[_filterIndex];
  _filterBuffer[_filterIndex] = newValue;
  _filterSum += newValue;
  _filterIndex = (_filterIndex + 1) % _filterSize;

  _lastValidDistance = _filterSum / _filterSize;
  return _lastValidDistance;
}

void UltraSound::tick() {
   unsigned long now = micros();
    int echoState = digitalRead(_echoPin);
    
    digitalWrite(_trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(_trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(_trigPin, LOW);
    
    long duration = pulseIn(_echoPin, HIGH, 10000);
    if (duration > 0) {
        _distanceRaw = duration * 0.017f;
        _distanceFiltered = filter(_distanceRaw);
        _newDataAvailable = true;
    }
}

float UltraSound::getDistance() {
  return _distanceFiltered;
}

float UltraSound::getDistanceRaw() {
  return _distanceRaw;
}

bool UltraSound::hasNewData() {
  return _newDataAvailable;
}