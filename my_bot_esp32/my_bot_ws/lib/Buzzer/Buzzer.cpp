#include "Buzzer.h"

Buzzer::Buzzer() {
    pinMode(BEE_DI, OUTPUT);
}
// 其他方法...
void Buzzer::buzzer_on() {
    digitalWrite(BEE_DI, LOW);
}
void Buzzer::buzzer_off() {
    digitalWrite(BEE_DI, HIGH);
}