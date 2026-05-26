#include "mybot.h"
void setup(){
    Serial.begin(115200);
}
void loop(){
    int32_t leftPulses = motorLeftEncoder.getPulses();
    int32_t rightPulses = motorRightEncoder.getPulses();
    printf("leftPulses: %d\n", leftPulses);
    printf("rightPulses: %d\n", rightPulses);

    delay(10);
}