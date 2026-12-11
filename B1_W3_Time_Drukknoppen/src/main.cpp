#include <Arduino.h>

#define LED1 5
#define LED2 6
#define BUTTON1 2
#define BUTTON2 3

int currentTime;
int lastTimePressedButton1;
int LED1TimeOn = 10000;
int lastTimePressedButton2;
int LED2TimeOn = 5000;

void setup() {
  Serial.begin(9600);

  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(BUTTON1, INPUT);
  pinMode(BUTTON2, INPUT);

}

void loop() {
  currentTime = millis();

  if (digitalRead(BUTTON1))
  {    
    digitalWrite(LED1, HIGH);
    lastTimePressedButton1 = millis();
  }
  if (currentTime - lastTimePressedButton1 >= LED1TimeOn)
  {
    digitalWrite(LED1, LOW);
  }
  if (digitalRead(BUTTON2))
  {
    digitalWrite(LED2, HIGH);
    lastTimePressedButton2 = millis();
  }
  if (currentTime - lastTimePressedButton2 >= LED2TimeOn)
  {
    digitalWrite(LED2, LOW);
  }
 }