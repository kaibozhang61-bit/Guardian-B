#include <Arduino.h>

void setup() {
  Serial.begin(115200);
  Serial.println("Hello from M4 Mac! C6 is ready.");
}

void loop() {
  // 你的雷达解析逻辑将写在这里
  delay(1000);
}