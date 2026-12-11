#include <Arduino.h>

// #define LED 6

// int currentTime;
// int lastTimeLED1 = 0;
// int LEDTimeOn = 1000;

// void setup()
// {
//   pinMode(LED, OUTPUT);
//   Serial.begin(9600);
// }

// void loop()
// {
//   currentTime = millis();

// if (currentTime - lastTimeLED1 >= LEDTimeOn){
//   lastTimeLED1 = currentTime;

//   if (digitalRead(LED) == LOW) 
//   {
//   digitalWrite(LED, HIGH);
//   }
//     else {
//     digitalWrite(LED, LOW);
//       }
// }
// }

#include <Arduino.h>

#define LED1 5
#define LED2 6

int currentTime;
int lastTimeLED1;
int lastTimeLED2;

int LED1TimeOn = 3000;
int LED1TimeOff = 2000;
int LED1currentThreshold = LED1TimeOff;


int LED2TimeOff = 5000;
int LED2TimeOn = 4000;
int LED2currentThreshold = LED2TimeOff;

void setup()
{
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  currentTime = millis();

  if (currentTime - lastTimeLED1 >= LED1currentThreshold)
  {
    if (digitalRead(LED1)){    
      digitalWrite(LED1, LOW);
      lastTimeLED1 = LED1TimeOff;
      Serial.print("LED 1 gaat nu uit op ");
      Serial.println(LED1TimeOff);
      }
    else 
    {
      digitalWrite(LED1, HIGH);
      lastTimeLED1 = LED1TimeOn;
      Serial.print("LED 1 gaat nu aan op ");
      Serial.println(LED1TimeOn);
    }
    lastTimeLED1 = millis();
  }

  if (currentTime - lastTimeLED2 >= LED2currentThreshold)
    {
      if (digitalRead(LED2))
      {
        digitalWrite(LED2, LOW);
        lastTimeLED2 = LED2TimeOff;
        Serial.print("LED 2 gaat nu uit op ");
        Serial.println(LED2TimeOff);
      }
      else
      {
        digitalWrite(LED2, HIGH);
        lastTimeLED2 = LED2TimeOn;
        Serial.print("LED 2 gaat nu aan op ");
        Serial.println(LED2TimeOn);
      }
      lastTimeLED2 = millis();
    }
  }