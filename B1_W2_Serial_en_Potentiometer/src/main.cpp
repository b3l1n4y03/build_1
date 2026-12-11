#include <Arduino.h>

int sensorPin = A0;  // kiest analoge pin A0 voor de sensor
int sensorValue = 0; // initialiseren van de sensorwaarde
int DRUKKNOP1 = 2;
int DRUKKNOP2 = 3;

void setup()
{
  Serial.begin(9600);
  pinMode(DRUKKNOP1, INPUT);
  pinMode(DRUKKNOP2, INPUT);
}

void loop()
{
  if (digitalRead(DRUKKNOP1))
  {
    Serial.println("DRUKKNOP 1");
  }

  else if (digitalRead(DRUKKNOP2))
  {
    Serial.println("DRUKKNOP2");
  }
  else

    Serial.println("");

  delay(100);
}