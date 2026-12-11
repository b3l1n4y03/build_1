#include <Arduino.h>

#define Drukknop1 2
#define Drukknop2 3
#define LEDrechts 5
#define LEDmidden 6
#define LEDlinks 7

boolean LEDrechtsstatus = true || false;
boolean LEDmiddenstatus = true || false;
boolean LEDlinksstatus = true || false;

void setup()
{
  pinMode(2, INPUT);
  pinMode(3, INPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
}

void loop()
{

  if (digitalRead(Drukknop1) && digitalRead(LEDrechts) == false && digitalRead(LEDmidden) == false && digitalRead(LEDlinks) == false)
  {
    digitalWrite(LEDrechts, true);
    LEDrechtsstatus = true;
    delay(300);
  }

  else if (digitalRead(Drukknop1) && digitalRead(LEDrechts) == true && digitalRead(LEDmidden) == false && digitalRead(LEDlinks) == false)
  {
    digitalWrite(LEDmidden, true);
    LEDmiddenstatus = true;
    delay(300);
  }

  else if (digitalRead(Drukknop1) && digitalRead(LEDrechts) == true && digitalRead(LEDmidden) == true && digitalRead(LEDlinks) == false)
  {
    digitalWrite(LEDlinks, true);
    LEDlinksstatus = true;
    delay(300);
  }

  if (digitalRead(3) && digitalRead(LEDlinks) == true && digitalRead(LEDmidden) == true && digitalRead(LEDrechts) == true)
  {
    digitalWrite(LEDrechts, false);
    LEDrechtsstatus = false;
    delay(300);
  }

  else if (digitalRead(3) && digitalRead(LEDrechts) == false && digitalRead(LEDmidden) == true && digitalRead(LEDlinks) == true)
  {
    digitalWrite(LEDmidden, false);
    LEDmiddenstatus = false;
    delay(300);
  }

  else if (digitalRead(3) && digitalRead(LEDrechts) == false && digitalRead(LEDmidden) == false && digitalRead(LEDlinks) == true)
  {
    digitalWrite(LEDlinks, false);
    LEDlinksstatus = false;
    delay(300);
  }
}