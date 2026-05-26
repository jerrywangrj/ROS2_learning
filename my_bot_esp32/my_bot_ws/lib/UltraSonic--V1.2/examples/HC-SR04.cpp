#include "AsyncUltrasonic.h"

#define TRIG 40
#define ECHO 41

AsyncUltrasonic sonic(TRIG, ECHO, 5); // 滤波窗口5

void setup() {
    Serial.begin(115200);
    sonic.begin();
    sonic.start();  // 开始第一次测量
}

void loop() {
    // 必须频繁调用update()驱动状态机
    if (sonic.update()) {
        // 一次测量完成，获取结果
        float dist = sonic.getDistanceCM();
        Serial.print("Distance: ");
        Serial.print(dist);
        Serial.println(" cm");
        
        // 启动下一次测量
        sonic.start();
    }
    
    // 在这里可以安全地执行其他任务，例如WiFi、LED闪烁等
    // 不会有任何delay阻塞
    delayMicroseconds(500); // 极小延时或完全无延时均可
}