#include <Arduino.h>
#include <WiFi.h>

const char* ssid = "mybot";
const char* password = "12345678";

const char* pc_ip = "192.168.173.27";
const uint16_t tcp_port = 8889;

const uint32_t baud_rate = 115200;
const int uart_rx = 17;
const int uart_tx = 39;

WiFiClient tcp_client;

void setup() {
    Serial.begin(115200);
    Serial1.begin(baud_rate, SERIAL_8N1, uart_rx, uart_tx);

    Serial.print("Connecting to WiFi...");
    WiFi.begin(ssid, password);
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println();
    Serial.printf("WiFi connected! IP: %s\n", WiFi.localIP().toString().c_str());

    Serial.println("Lidar bridge ready (TCP client mode)");
}

void loop() {
    if (!tcp_client || !tcp_client.connected()) {
        Serial.println("Connecting to TCP server...");
        if (tcp_client.connect(pc_ip, tcp_port)) {
            Serial.println("TCP connected!");
        } else {
            delay(1000);
        }
        return;
    }

    while (Serial1.available() > 0) {
        tcp_client.write(Serial1.read());
    }

    delay(1);
}