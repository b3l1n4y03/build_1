#include <Arduino.h>

#define LED_ROOD 7
#define LED_ORANJE 6
#define LED_GROEN 11

void setup()
{
  pinMode(LED_GROEN, OUTPUT);
  pinMode(LED_ORANJE, OUTPUT);
  pinMode(LED_ROOD, OUTPUT);
}

void loop()
{
  digitalWrite(LED_ROOD, HIGH);
  delay(1000);
  digitalWrite(LED_GROEN, HIGH);
  delay(1000);
  digitalWrite(LED_ORANJE, HIGH);
  delay(1000);
  digitalWrite(LED_ROOD, LOW);
  delay(1000);
  digitalWrite(LED_GROEN, LOW);
  delay(1000);
  digitalWrite(LED_ORANJE, LOW);
  delay(1000);
}