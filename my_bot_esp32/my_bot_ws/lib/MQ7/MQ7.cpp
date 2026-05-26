#include "MQ7.h"
#include <math.h>

// 静态常量定义
const float MQ7::_vcc = 5.0f;
const float MQ7::_adcResolution = 4096.0f;

MQ7::MQ7(uint8_t pin, float rl)
    : _pin(pin), _rl(rl), _ro(0.0f),
      _idx(0), _sum(0), _valFiltered(0),
      _lastRead(0), _interval(100)
{
    for (int i = 0; i < _filterSize; i++) {
        _buf[i] = 0;
    }
}

void MQ7::begin(unsigned long interval) {
    _interval = interval;
    pinMode(_pin, INPUT);
    // 初始填充移动平均缓冲区
    int raw = analogRead(_pin);
    for (int i = 0; i < _filterSize; i++) {
        _buf[i] = raw;
    }
    _sum = raw * _filterSize;
    _valFiltered = raw;
    _lastRead = millis();
}

void MQ7::tick() {
    unsigned long now = millis();
    if (now - _lastRead >= _interval) {
        _lastRead = now;
        int raw = analogRead(_pin);
        // 移动平均滤波
        _valFiltered = filter(raw);
    }
}

int MQ7::getValue() const {
    return _valFiltered;
}

float MQ7::getPPM() const {
    if (_ro <= 0.0f) {
        return -1.0f;  // 未标定
    }
    float voltage = adcToVoltage(_valFiltered);
    float rs = calcRs(voltage);
    return calcPPM(rs);
}
//标定R0
void MQ7::calibrate(int samples) {
    // 在洁净空气中连续采样，计算平均 Rs 作为 R0
    float sum_rs = 0.0f;
    for (int i = 0; i < samples; i++) {
        // 确保传感器预热（非阻塞更新）
        tick();
        delay(20); // 等待下一个采样间隔
        float voltage = adcToVoltage(_valFiltered);
        float rs = calcRs(voltage);
        sum_rs += rs;
    }
    _ro = sum_rs / samples;
}

void MQ7::setR0(float ro) {
    _ro = ro;
}

// 私有方法实现
int MQ7::filter(int raw) {
    _sum -= _buf[_idx];
    _buf[_idx] = raw;
    _sum += raw;
    _idx = (_idx + 1) % _filterSize;
    return _sum / _filterSize;
}

float MQ7::adcToVoltage(int adc) const {
    return (adc * _vcc / 3.3f) / _adcResolution;
}

float MQ7::calcRs(float voltage) const {
    // Vout = Vcc * RL / (Rs + RL)  =>  Rs = (Vcc - Vout) * RL / Vout
    if (voltage <= 0.0f) return 1e6f; // 避免除零
    return (_vcc - voltage) * _rl / voltage;
}

float MQ7::calcPPM(float rs) const {
    // 基于 MQ-7 典型灵敏度曲线：ppm = 98.322 * (Rs/R0)^-1.458
    float ratio = rs / _ro;
    if (ratio <= 0.0f) return 0.0f;
    // 指数拟合公式（需根据实际模块微调）
    float ppm = 98.322f * pow(ratio, -1.458f);
    return ppm > 10000.0f ? 10000.0f : ppm; // 限制最大值
}