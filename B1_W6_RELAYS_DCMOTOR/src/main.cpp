#include <Arduino.h>
// variabele voor de pin
const int switchPin = 10; // druk knop aangesloten op pin 10
const int motorPin = 7;  // motor aangesloten op pin 9

int switchState = 0; // variabele om de staat van de druk knop te onthouden

void setup()
{
  // initializeer de pinnen als in/uitvoer
  pinMode(motorPin, OUTPUT);
  pinMode(switchPin, INPUT);
}

void loop()
{
  // controleer en sla de staat van de druk knop op
  switchState = digitalRead(switchPin);

  // als de knop is ingedrukt
  if (switchState == HIGH)
  {
    // zet de motor aan
    digitalWrite(motorPin, HIGH);
  }
  else
  { // anders is de knop niet ingedrukt
    // zet de motor af
    digitalWrite(motorPin, LOW);
  }
}
