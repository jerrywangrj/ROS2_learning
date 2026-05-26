#include "mybot.h"

Motor motor(AIN1, AIN2, BIN2, BIN1, PWMA, PWMB, STBY);
void setup(){
    motor.begin(20000);
}
void loop(){
    motor.setLeft(50);
    motor.setRight(50);
    delay(1000);
    motor.stop();
    delay(1000);
    motor.setLeft(-50);
    motor.setRight(-50);
    delay(1000);
}
