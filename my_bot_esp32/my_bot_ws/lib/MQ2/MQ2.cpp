#include "MQ2.h"
#include <math.h>

// 静态常量定义
// 注意：_vcc 指模块的供电电压，通常为 5V。实际 ADC 输入电压范围需由模块分压决定。
const float MQ2::_vcc = 5.0f;
const float MQ2::_adcResolution = 4096.0f;

MQ2::MQ2(uint8_t pin, float rl)
    : _pin(pin), _rl(rl), _ro(0.0f),
      _idx(0), _sum(0), _valFiltered(0),
      _lastRead(0), _interval(100)
{
    for (int i = 0; i < _filterSize; i++) {
        _buf[i] = 0;
    }
}

void MQ2::begin(unsigned long interval) {
    _interval = interval;
    pinMode(_pin, INPUT);
    // 初始填充移动平均缓冲区，避免启动尖峰
    int raw = analogRead(_pin);
    for (int i = 0; i < _filterSize; i++) {
        _buf[i] = raw;
    }
    _sum = raw * _filterSize;
    _valFiltered = raw;
    _lastRead = millis();
}

void MQ2::tick() {
    unsigned long now = millis();
    if (now - _lastRead >= _interval) {
        _lastRead = now;
        int raw = analogRead(_pin);
        _valFiltered = filter(raw);
    }
}

int MQ2::getValue() const {
    return _valFiltered;
}

float MQ2::getPPM() const {
    if (_ro <= 0.0f) {
        return -1.0f;  // 未标定
    }
    float voltage = adcToVoltage(_valFiltered);
    float rs = calcRs(voltage);
    return calcPPM(rs);
}

void MQ2::calibrate(int samples) {
    float sum_rs = 0.0f;
    for (int i = 0; i < samples; i++) {
        tick();
        delay(20);
        float voltage = adcToVoltage(_valFiltered);
        float rs = calcRs(voltage);
        sum_rs += rs;
    }
    _ro = sum_rs / samples;
}

void MQ2::setR0(float ro) {
    _ro = ro;
}

// ---------- 私有方法 ----------
int MQ2::filter(int raw) {
    _sum -= _buf[_idx];
    _buf[_idx] = raw;
    _sum += raw;
    _idx = (_idx + 1) % _filterSize;
    return _sum / _filterSize;
}

float MQ2::adcToVoltage(int adc) const {
    return (adc * _vcc / 3.3f) / _adcResolution;
}

float MQ2::calcRs(float voltage) const {
    // Rs = (Vcc - Vout) * RL / Vout
    if (voltage <= 0.0f) return 1e6f;
    return (_vcc - voltage) * _rl / voltage;
}

float MQ2::calcPPM(float rs) const {
    // MQ2 烟雾/可燃气体的典型灵敏度曲线：ppm = a * (Rs/R0)^b
    // 常用系数（氢气/液化气）：a ≈ 1000, b ≈ -0.45 ~ -0.5
    // 此处使用经过验证的近似值：a = 605.0, b = -2.1 （适用于 300~10000 ppm）
    // 可根据实际标气调整。
    float ratio = rs / _ro;
    if (ratio <= 0.0f) return 0.0f;
    float ppm = 605.0f * pow(ratio, -2.1f);
    // 限制量程
    if (ppm > 10000.0f) ppm = 10000.0f;
    return ppm;
}