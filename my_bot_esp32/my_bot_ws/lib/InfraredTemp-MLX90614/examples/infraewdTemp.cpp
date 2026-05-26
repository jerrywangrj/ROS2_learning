
#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_MLX90614.h>

// 定义新的 I2C 引脚
#define I2C_SDA 1
#define I2C_SCL 2

Adafruit_MLX90614 mlx = Adafruit_MLX90614();

void setup() {
  Serial.begin(115200);
  delay(2000); // 等待串口监视器连接
  
  // 使用自定义引脚初始化 I2C 总线
  Wire.begin(I2C_SDA, I2C_SCL);
  
  // 初始化传感器（默认地址 0x5A）
  if (!mlx.begin()) {
    Serial.println("错误：未找到 MLX90614 传感器！");
    while (1) { delay(1000); } // 死循环，避免反复重启
  }
  
  Serial.println("MLX90614 初始化成功！");
}

void loop() {
  // 读取环境温度（摄氏度）
  float ambientC = mlx.readAmbientTempC();
  // 读取物体温度（摄氏度）
  float objectC = mlx.readObjectTempC();
  
  Serial.print("环境温度: ");
  Serial.print(ambientC);
  Serial.print(" °C\t");
  
  Serial.print("物体温度: ");
  Serial.print(objectC);
  Serial.println(" °C");
  
  delay(1000); // 每秒更新一次
}