// AsyncUltrasonic.cpp (完整版)
#include "AsyncUltrasonic.h"

AsyncUltrasonic::AsyncUltrasonic(uint8_t trigPin, uint8_t echoPin, uint8_t filterSize, uint16_t maxDistance) {
    _trig = trigPin;
    _echo = echoPin;
    _filterSize = constrain(filterSize, 2, 20);
    _maxDistance = maxDistance;
    _timeoutUs = (unsigned long)maxDistance * 58 + 2000;  // 2ms额外余量
    _state = SonarState::IDLE;
    _rawDistance = 0.0;
    _filteredDistance = 0.0;
    _filterBuf = new float[_filterSize];
    resetFilter();
}

AsyncUltrasonic::~AsyncUltrasonic() {
    delete[] _filterBuf;
}

void AsyncUltrasonic::begin() {
    pinMode(_trig, OUTPUT);
    pinMode(_echo, INPUT);
    digitalWrite(_trig, LOW);
    _state = SonarState::IDLE;
}

void AsyncUltrasonic::start() {
    if (_state != SonarState::IDLE) return;
    _state = SonarState::TRIGGERING;
    _triggerStartUs = micros();
    digitalWrite(_trig, HIGH);
}

bool AsyncUltrasonic::update() {
    unsigned long now = micros();
    
    switch (_state) {
        case SonarState::IDLE:
            return false;
            
        case SonarState::TRIGGERING:
            if (now - _triggerStartUs >= 10) {
                digitalWrite(_trig, LOW);
                _state = SonarState::WAIT_RISING;
                // 设置超时起始点
                _triggerStartUs = now;  // 重用作超时计时起点
            }
            return false;
            
        case SonarState::WAIT_RISING:
            if (now - _triggerStartUs > _timeoutUs) {
                // 超时无回响
                _rawDistance = 0.0;
                addToFilter(0.0);
                _state = SonarState::IDLE;
                return true;
            }
            if (digitalRead(_echo) == HIGH) {
                _pulseStartUs = now;
                _state = SonarState::WAIT_FALLING;
            }
            return false;
            
        case SonarState::WAIT_FALLING:
            if (digitalRead(_echo) == LOW) {
                _pulseDurationUs = now - _pulseStartUs;
                _rawDistance = usToCm(_pulseDurationUs);
                if (_rawDistance > _maxDistance) _rawDistance = 0.0;
                addToFilter(_rawDistance);
                _state = SonarState::IDLE;
                return true;
            }
            // 下降沿等待也需超时保护
            if (now - _pulseStartUs > _timeoutUs) {
                _rawDistance = 0.0;
                addToFilter(0.0);
                _state = SonarState::IDLE;
                return true;
            }
            return false;
    }
    return false;
}

float AsyncUltrasonic::getDistanceCM() {
    return _filteredDistance;
}

float AsyncUltrasonic::getDistanceInch() {
    return _filteredDistance * 0.393701;
}

float AsyncUltrasonic::getRawDistanceCM() {
    return _rawDistance;
}

bool AsyncUltrasonic::isValid() const {
    return _rawDistance > 0.0 && _rawDistance <= _maxDistance;
}

void AsyncUltrasonic::resetFilter() {
    _bufIdx = 0;
    _bufCnt = 0;
    for (uint8_t i = 0; i < _filterSize; i++) _filterBuf[i] = 0.0;
    _filteredDistance = 0.0;
}

void AsyncUltrasonic::setFilterWindowSize(uint8_t size) {
    if (size == _filterSize) return;
    _filterSize = constrain(size, 2, 20);
    delete[] _filterBuf;
    _filterBuf = new float[_filterSize];
    resetFilter();
}

void AsyncUltrasonic::addToFilter(float value) {
    // 忽略无效测量（0值）不加入滤波器，但也不重置缓冲区
    if (value <= 0.0) {
        if (_bufCnt == 0) _filteredDistance = 0.0;
        return;
    }
    _filterBuf[_bufIdx] = value;
    _bufIdx = (_bufIdx + 1) % _filterSize;
    if (_bufCnt < _filterSize) _bufCnt++;
    
    float sum = 0.0;
    for (uint8_t i = 0; i < _bufCnt; i++) sum += _filterBuf[i];
    _filteredDistance = sum / _bufCnt;
}

float AsyncUltrasonic::usToCm(unsigned long us) {
    // 声速 343m/s => 每微秒 0.0343 cm，往返 => 距离 = us * 0.0343 / 2 = us / 58.3
    return (float)us / 58.3f;
}