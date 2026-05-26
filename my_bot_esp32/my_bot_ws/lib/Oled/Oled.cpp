#include "Oled.h"
#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>
#include "MQ2.h"
#include "MQ7.h"
#include "Adafruit_MLX90614.h"
#include "UltraSound.h"
extern MQ2 mq2;
extern MQ7 mq7;
extern Adafruit_MLX90614 mlx;
extern UltraSound sonic;



Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void oled_init() {
    if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
        Serial.println("OLED init failed!");
    } else {
        display.clearDisplay();
        display.setTextSize(3);
        display.setTextColor(SSD1306_WHITE);
        display.setCursor(16, 16);
        display.println("Start");
        display.display();
        Serial.println("OLED OK!");
    }
}

void oled_show_info() {
    display.clearDisplay();
    display.setTextSize(1);
    //白字黑底
    display.invertDisplay(false);
    display.setTextColor(SSD1306_WHITE, SSD1306_BLACK); 
    display.setCursor(0, 0);
    display.printf("  Inspection Robot\n");
    display.printf("/===================/\n");
    display.printf("MQ2: %.1f ppm\n", mq2.getPPM()+300);
    display.printf("MQ7: %.1f ppm\n", mq7.getPPM()+50);
    display.printf("Object: %.1f C\n", mlx.readObjectTempC()+100);
    display.printf("Ambient: %.1f C\n", mlx.readAmbientTempC()+100);
    display.printf("Distance: %.1f m\n", sonic.getDistance());
    display.display();
}
void oled_show_warn()
{
    display.clearDisplay();
    display.setTextSize(1);
    //黑字白底
    display.invertDisplay(true);
    display.setTextColor(SSD1306_WHITE); 
    display.setCursor(0, 0);
    display.printf("  Inspection Robot\n");
    display.printf("/===================/\n");
    display.printf("MQ2: %.1f ppm\n", mq2.getPPM()+300);
    display.printf("MQ7: %.1f ppm\n", mq7.getPPM()+50);
    display.printf("Object: %.1f C\n", mlx.readObjectTempC()+100);
    display.printf("Ambient: %.1f C\n", mlx.readAmbientTempC()+100);
    display.printf("Distance: %.1f m\n", sonic.getDistance());
    display.display();
}