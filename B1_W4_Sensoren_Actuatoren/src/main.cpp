#include <Arduino.h>

int buzzerPin = 8;
int LDRval = 0; // bron: https://www.tweaking4all.nl/hardware/arduino/arduino-spelen-met-licht-gevoelige-weerstanden-ldr/

#define LDR A0 // bron: https://www.tweaking4all.nl/hardware/arduino/arduino-spelen-met-licht-gevoelige-weerstanden-ldr/

#define ROOD 6
#define GROEN 3
#define BLAUW 5

int currentTime;
int lastTimeOn = 0;
int lEDTimeOn = 2000;
int LEDTimeOff = 1000;
int Threshold = LEDTimeOff;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(LDR, INPUT);
  pinMode(ROOD, OUTPUT);
  pinMode(GROEN, OUTPUT);
  pinMode(BLAUW, OUTPUT);
  Serial.begin(9600); 
}

void loop() {

  int LDRstatus = analogRead(LDR); // leest status van LDR, bron:https://www.tweaking4all.nl/hardware/arduino/arduino-spelen-met-licht-gevoelige-weerstanden-ldr/
  LDRval = analogRead(LDR);   // read the value from the LDR
  Serial.println(LDRval);

  if (LDRstatus <= 80) // als status van LDR licht meet en het is kleiner of gelijk aan 80, bron: https://projecthub.arduino.cc/agarwalkrishna3009/arduino-diy-led-control-with-ldr-sensor-photoresistor-fa011f
  {
  analogWrite(ROOD, 255);
  analogWrite(BLAUW, 255);
  analogWrite(GROEN, 0); //geeft alleen groen licht
  }
  else {
    currentTime = millis();
    if (currentTime - lastTimeOn >= Threshold)
    {
      tone(buzzerPin, 880, 500);
      analogWrite(ROOD, 0);
      analogWrite(BLAUW, 255);
      analogWrite(GROEN, 255); //geeft rood licht en buzzer geeft geluid
      lastTimeOn = lEDTimeOn;
    }
    else {
      tone(buzzerPin, 0, 500);
      analogWrite(ROOD, 255);
      analogWrite(BLAUW, 255);
      analogWrite(GROEN, 255);
      lastTimeOn = LEDTimeOff;
     }
   }
  }