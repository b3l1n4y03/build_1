#include <Arduino.h>

int buzzerPin = 8;

#define ROOD 6
#define GROEN 5
#define BLAUW 3

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(ROOD, OUTPUT);
  pinMode(GROEN, OUTPUT);
  pinMode(BLAUW, OUTPUT);
 }

void loop() {
  tone(buzzerPin, 220, 500);
  analogWrite(ROOD, 0);
  analogWrite(BLAUW, 255);
  analogWrite(GROEN, 255);
  delay(2000);

  tone(buzzerPin, 440, 500);
  analogWrite(ROOD, 255);
  analogWrite(BLAUW, 0);
  analogWrite(GROEN, 255);
  delay(2000);

  tone(buzzerPin, 880, 500);
  analogWrite(ROOD, 255);
  analogWrite(BLAUW, 255);
  analogWrite(GROEN, 0);
  delay(2000);

  exit(0);
 }