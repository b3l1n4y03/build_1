#include <Arduino.h>

#define POTENTIO_PIN A3
int potentiometer;

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  potentiometer = analogRead(POTENTIO_PIN);
  Serial.println(potentiometer);
  delay(100);
}