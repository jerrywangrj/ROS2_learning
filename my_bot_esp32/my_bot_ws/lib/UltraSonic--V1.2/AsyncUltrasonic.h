// AsyncUltrasonic.h (完整版)
#ifndef __ASYNCULTRASONIC_H__
#define __ASYNCULTRASONIC_H__

#include <Arduino.h>
// 超声波
#define TRIG 40
#define ECHO 41

enum class SonarState : uint8_t {
    IDLE,
    TRIGGERING,
    WAIT_RISING,
    WAIT_FALLING
};

class AsyncUltrasonic {
  public:
    AsyncUltrasonic(uint8_t trigPin, uint8_t echoPin, uint8_t filterSize = 5, uint16_t maxDistance = 400);
    ~AsyncUltrasonic();
    void begin();
    void start();                 // 启动新测量（非阻塞）
    bool update();                // 状态机更新，返回true表示一次测量完成
    float getDistanceCM();        // 滤波后距离(cm)
    float getDistanceInch();      // 滤波后距离(inch)
    float getRawDistanceCM();     // 最后一次原始距离(cm)
    bool isValid() const;         // 最后一次测量是否有效
    void resetFilter();
    void setFilterWindowSize(uint8_t size);
    
  private:
    uint8_t _trig, _echo;
    uint8_t _filterSize;
    uint16_t _maxDistance;
    unsigned long _timeoutUs;
    SonarState _state;
    unsigned long _triggerStartUs;
    unsigned long _pulseStartUs;
    unsigned long _pulseDurationUs;
    float _rawDistance;
    float _filteredDistance;
    float* _filterBuf;
    uint8_t _bufIdx, _bufCnt;
    
    void addToFilter(float value);
    float usToCm(unsigned long us);
};

#endif