#include <Arduino.h>
#include <map>
#include <string>
#include "PS4-esp32-master/src/PS4Controller.h"
#include "buttons.hpp"

Buttons buttons;

void setup() {
  Serial.begin(115200);
  PS4.begin("88:13:BF:82:4A:6A");
  Serial.println("Ready.");

  buttons.initialize();
}

void loop() {
  if (PS4.isConnected()){
    // ジョイスティックの値を取得
    int leftX = PS4.LStickX();
    int leftY = PS4.LStickY();
    int rightX = PS4.RStickX();
    Serial.print(String(leftX) + "x");
    Serial.print(String(leftY) + "y");
    Serial.print(String(rightX) + "r");

    buttons.detection();
    for (auto &b : buttons.buttonmap){
      Serial.print(b.second.second ? "1" : "0");
    }
    Serial.print("b");
  }
}