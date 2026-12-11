#include <Arduino.h>

#define LED_ROOD 5
#define LED_ORANJE 4
#define LED_GROEN 3

void setup() {
  pinMode(LED_GROEN, OUTPUT);
  pinMode(LED_ORANJE, OUTPUT);
  pinMode(LED_ROOD, OUTPUT);
}

void loop() {
  digitalWrite(LED_GROEN, HIGH);
  delay(5000);
  digitalWrite(LED_GROEN, LOW);
  digitalWrite(LED_ORANJE, HIGH);
  delay(1000);
  digitalWrite(LED_ORANJE, LOW);
  digitalWrite(LED_ROOD, HIGH);
  delay(5000);
  digitalWrite(LED_ROOD, LOW);
}