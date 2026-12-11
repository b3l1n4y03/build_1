#include <Arduino.h>

#define LED_BLAUW 2
#define LED_ROOD 3
#define LED_WIT 4
#define LED_GROEN 5

void setup()
{
  Serial.begin(9600);
  pinMode(LED_BLAUW, OUTPUT);
  pinMode(LED_ROOD, OUTPUT);
  pinMode(LED_WIT, OUTPUT);
  pinMode(LED_GROEN, OUTPUT);
}

void loop()
{
  digitalWrite(LED_BLAUW, HIGH);
  Serial.println("AAN");
  delay(1000);
  digitalWrite(LED_BLAUW, LOW);
  Serial.println("UIT");
  delay(1000);
}