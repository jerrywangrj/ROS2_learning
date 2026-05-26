#include "mybot.h"

void setup() {
    Serial.begin(115200);
    delay(500);

    Serial.println("=== Connecting to WiFi ===");
    WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
    int attempts = 0;
    while (WiFi.status() != WL_CONNECTED && attempts < 20) {
        delay(500);
        Serial.print(".");
        attempts++;
    }
    if (WiFi.status() == WL_CONNECTED) {
        Serial.println("\n[OK] WiFi connected");
        Serial.println("IP: " + WiFi.localIP().toString());
    } else {
        Serial.println("\n[FAIL] WiFi connection failed");
    }

    Serial.println("=== Initializing Motor ===");
    motor.begin(20000);
    pid_control[0].update_pid(0.47, 0.02, 0.0);
    pid_control[1].update_pid(0.47, 0.02, 0.0);
    pid_control[0].out_limit(-255, 255);
    pid_control[1].out_limit(-255, 255);
    kinematics.set_wheel_distance(170.0f);
    Serial.println("[OK] Motor initialized");

    Serial.println("=== Initializing LIDAR UART ===");
    lidarSerial.begin(LIDAR_BAUD_RATE, SERIAL_8N1, LIDAR_UART_RX, LIDAR_UART_TX);
    Serial.printf("UART1: RX=%d, TX=%d, Baud=%d\n", LIDAR_UART_RX, LIDAR_UART_TX, LIDAR_BAUD_RATE);

    Serial.println("=== Starting LIDAR TCP Server ===");
    lidarServer.begin(LIDAR_TCP_PORT);
    Serial.printf("TCP server started on port %d\n", LIDAR_TCP_PORT);

    Serial.println("=== Initializing MicroROS ===");
    if (microros_init()) {
        Serial.println("[OK] MicroROS initialized");
    } else {
        Serial.println("[FAIL] MicroROS initialization failed");
    }

    Serial.println("=== Robot Ready ===\n");
}

void loop() {
    motorLeftEncoder.updateSpeed();
    motorRightEncoder.updateSpeed();

    kinematics.set_target_speed(target_linear_speed, target_angular_speed);
    kinematics.update();

    float left_speed = motorLeftEncoder.getSpeedMps();
    float right_speed = motorRightEncoder.getSpeedMps();
    float left_pwm = pid_control[0].update(left_speed);
    float right_pwm = pid_control[1].update(right_speed);
    motor.setLeft(left_pwm);
    motor.setRight(right_pwm);

    if (WiFi.status() == WL_CONNECTED) {
        microros_spin();
    }

    if (!lidarClient || !lidarClient.connected()) {
        lidarClient = lidarServer.available();
        if (lidarClient) {
            Serial.println("Lidar PC connected");
        }
    }

    if (lidarClient && lidarClient.connected()) {
        while (lidarSerial.available()) {
            uint8_t b = lidarSerial.read();
            lidarClient.write(b);
        }
    }

    static unsigned long last_print = 0;
    if (millis() - last_print > 100) {
        last_print = millis();
        odom_t odom = kinematics.get_odom();
        Serial.printf("L=%.1f R=%.1f | PWM: %+.0f %+.0f | X=%.2f Y=%.2f A=%.2f\n",
                      left_speed, right_speed, left_pwm, right_pwm,
                      odom.x, odom.y, odom.angle);
    }

    delay(10);
}