#include <Arduino.h>

#define LED1 2
#define LED2 3
#define BUTTON 4

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(BUTTON, INPUT);
}

void loop() {

    if (digitalRead(BUTTON) == HIGH)
    {
      delay(20);
      if (digitalRead(LED1 == HIGH))
      {
        digitalWrite(LED1, LOW);
      }
      else
      {
        digitalWrite(LED1, HIGH);
      }
      if (digitalRead(LED2 == HIGH))
      {
        digitalWrite(LED2, LOW);
      }
      else
      {
        digitalWrite(LED2, HIGH);
      }
    }
}
