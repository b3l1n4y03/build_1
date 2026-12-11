#include <Arduino.h>

#define LED1 4
#define BUTTON_ONE 2
#define BUTTON_TWO 3

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(BUTTON_ONE, INPUT);
  pinMode(BUTTON_TWO, INPUT);
}

void loop() {
  if (digitalRead(BUTTON_ONE)) {
    digitalWrite(LED1, HIGH);
    delay(300);
  }
  if (digitalRead(BUTTON_TWO)) {
    digitalWrite(LED1, LOW);
    delay(300);
  }
}