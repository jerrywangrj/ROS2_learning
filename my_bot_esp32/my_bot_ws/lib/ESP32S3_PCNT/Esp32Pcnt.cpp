#include "Esp32Pcnt.h"

static void pcnt_overflow_handler(void* arg) {
    Esp32Pcnt* encoder = (Esp32Pcnt*)arg;
    uint32_t status = 0;
    pcnt_get_event_status(encoder->_pcntUnit, &status);

    if (status & PCNT_EVT_H_LIM) {
        encoder->_accumuCount += PCNT_HIGH_LIMIT;
    } else if (status & PCNT_EVT_L_LIM) {
        encoder->_accumuCount += PCNT_LOW_LIMIT;
    }
}

Esp32Pcnt::Esp32Pcnt(int pinA, int pinB, pcnt_unit_t unit,
                     float wheelDiameter, int pulsePerRound) {
    _pinA = (gpio_num_t)pinA;
    _pinB = (gpio_num_t)pinB;
    _pcntUnit = unit;
    _wheelDiameter = wheelDiameter;
    _pulsePerRound = pulsePerRound;
    _accumuCount = 0;
    _filteredSpeedMps = 0.0f;
    _filterAlpha = 0.3f;

    pcntInit();
    reset();
}

void Esp32Pcnt::pcntInit() {
    pinMode(_pinA, INPUT_PULLUP);
    pinMode(_pinB, INPUT_PULLUP);

    pcnt_config_t config_ch0 = {
        .pulse_gpio_num = _pinA,
        .ctrl_gpio_num = _pinB,
        .lctrl_mode = PCNT_MODE_REVERSE,
        .hctrl_mode = PCNT_MODE_KEEP,
        .pos_mode = PCNT_COUNT_INC,
        .neg_mode = PCNT_COUNT_DEC,
        .counter_h_lim = PCNT_HIGH_LIMIT,
        .counter_l_lim = PCNT_LOW_LIMIT,
        .unit = _pcntUnit,
        .channel = PCNT_CHANNEL_0,
    };
    pcnt_unit_config(&config_ch0);

    pcnt_config_t config_ch1 = {
        .pulse_gpio_num = _pinB,
        .ctrl_gpio_num = _pinA,
        .lctrl_mode = PCNT_MODE_REVERSE,
        .hctrl_mode = PCNT_MODE_KEEP,
        .pos_mode = PCNT_COUNT_DEC,
        .neg_mode = PCNT_COUNT_INC,
        .counter_h_lim = PCNT_HIGH_LIMIT,
        .counter_l_lim = PCNT_LOW_LIMIT,
        .unit = _pcntUnit,
        .channel = PCNT_CHANNEL_1,
    };
    pcnt_unit_config(&config_ch1);

    pcnt_counter_pause(_pcntUnit);
    pcnt_counter_clear(_pcntUnit);

    if (_pcntUnit == PCNT_UNIT_0) {
        pcnt_isr_service_install(0);
    }
    pcnt_isr_handler_add(_pcntUnit, pcnt_overflow_handler, this);

    pcnt_event_enable(_pcntUnit, PCNT_EVT_H_LIM);
    pcnt_event_enable(_pcntUnit, PCNT_EVT_L_LIM);

    pcnt_filter_enable(_pcntUnit);
    pcnt_set_filter_value(_pcntUnit, 1000);

    pcnt_counter_resume(_pcntUnit);
    pcnt_counter_clear(_pcntUnit);
}

int32_t Esp32Pcnt::getPulses() {
    int16_t count = 0;
    pcnt_get_counter_value(_pcntUnit, &count);
    return (int32_t)count + _accumuCount;
}

void Esp32Pcnt::reset() {
    pcnt_counter_pause(_pcntUnit);
    pcnt_counter_clear(_pcntUnit);
    pcnt_counter_resume(_pcntUnit);
    _accumuCount = 0;
    _lastCount = 0;
    _lastTime = esp_timer_get_time();
    _filteredSpeedMps = 0.0f;
}

void Esp32Pcnt::updateSpeed() {
    int32_t nowCount = getPulses();
    unsigned long nowTime = esp_timer_get_time();//us级别
    // 计算时间间隔，单位：秒
    float dt = (nowTime - _lastTime) * 1e-6;
    int32_t delta = nowCount - _lastCount;
    _lastCount = nowCount;
    _lastTime = nowTime;

    if (dt < 0.001f) return;

    float pulsePerSecond = delta / dt;//每秒多少脉冲
    float roundPerSecond = pulsePerSecond / (float)_pulsePerRound;//每秒多少quan
    _speedRpm = roundPerSecond * 60.0f;
    _speedMps = roundPerSecond * 3.1415926f * _wheelDiameter;//m/s

    _filteredSpeedMps = _filterAlpha * _speedMps + (1.0f - _filterAlpha) * _filteredSpeedMps;
}

float Esp32Pcnt::getSpeedMps() {
    return _speedMps;
}

float Esp32Pcnt::getFilteredSpeedMps() {
    return _filteredSpeedMps;
}

float Esp32Pcnt::getSpeedRpm() {
    return _speedRpm;
}

float Esp32Pcnt::getDistance() {
    int32_t pulses = getPulses();
    return (float)pulses / (float)_pulsePerRound * PI * _wheelDiameter;
}

void Esp32Pcnt::setFilterAlpha(float alpha) {
    if (alpha < 0.0f) alpha = 0.0f;
    if (alpha > 1.0f) alpha = 1.0f;
    _filterAlpha = alpha;
}