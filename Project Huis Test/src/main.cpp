#include <Arduino.h>
#include <Servo.h>
#include <Adafruit_Sensor.h>
#include <DHT.h>
#include <DHT_U.h>
#include <U8g2lib.h>
#include <Wire.h>

// Opdracht Servo-motor deur
Servo ServoMotor;
int pos = 0;
int sensorPin = 2;
int indicator = 13;

unsigned long servoDelayStart = 0;
unsigned long servoDelayDuration = 1000;

// Opdracht RGB licht
#define ROOD 6
#define GROEN 5
#define BLAUW 3
#define BUTTONW 12
#define BUTTONR 10
#define BUTTONG 9


unsigned long previousMillisRGB = 0;
const long intervalRGB = 500;
boolean ledstate = false;

// Opdracht verrassing
int buzzerPin = 8;
#define BUTTONV 11

// Opdracht Tem & Hum
#define DHTPIN 7
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

U8G2_SSD1306_128X64_NONAME_F_SW_I2C u8g2(U8G2_R0, /* clock=*/SCL, /* data=*/SDA, /* reset=*/U8X8_PIN_NONE);

unsigned long previousMillisTempHum = 0;
unsigned long tempHumInterval = 10000;
unsigned long currentMillisTempHum;

void setup()
{
  // Opdracht RGB licht
  pinMode(ROOD, OUTPUT);
  pinMode(GROEN, OUTPUT);
  pinMode(BLAUW, OUTPUT);
  pinMode(BUTTONW, INPUT);
  pinMode(BUTTONR, INPUT);
  pinMode(BUTTONG, INPUT);

  // Opdracht Servo-motor deur
  ServoMotor.attach(4);
  pinMode(sensorPin, INPUT);  // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0
  pinMode(indicator, OUTPUT); // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0
  Serial.begin(9600);

  // Opdracht verassing
  pinMode(buzzerPin, OUTPUT);
  pinMode(BUTTONV, INPUT);

  // Opdracht Temp & Hum
  dht.begin();
  u8g2.begin();
}

void loop(){

  unsigned long currentMillisRGB = millis();

  if (digitalRead(BUTTONW) == HIGH)
  {
    if (currentMillisRGB - previousMillisRGB >= intervalRGB)
    {
      previousMillisRGB = currentMillisRGB;
      if (ledstate == false)
      {
        analogWrite(ROOD, 0);
        analogWrite(BLAUW, 0);
        analogWrite(GROEN, 0);
        ledstate = true;
      }
      else
      {
        analogWrite(ROOD, 255);
        analogWrite(BLAUW, 255);
        analogWrite(GROEN, 255);
        ledstate = false;
      }
    }
  }

  if (digitalRead(BUTTONR) == HIGH)
  {
    if (currentMillisRGB - previousMillisRGB >= intervalRGB)
    {
      previousMillisRGB = currentMillisRGB;
      if (ledstate == false)
      {
        analogWrite(ROOD, 0);
        analogWrite(BLAUW, 255);
        analogWrite(GROEN, 255);
        ledstate = true;
      }
      else
      {
        analogWrite(ROOD, 255);
        analogWrite(BLAUW, 255);
        analogWrite(GROEN, 255);
        ledstate = false;
      }
    }
  }

  if (digitalRead(BUTTONG) == HIGH)
  {
    if (currentMillisRGB - previousMillisRGB >= intervalRGB)
    {
      previousMillisRGB = currentMillisRGB;
      if (ledstate == false)
      {
        analogWrite(ROOD, 0);
        analogWrite(BLAUW, 0);
        analogWrite(GROEN, 255);
        ledstate = true;
      }
      else
      {
        analogWrite(ROOD, 255);
        analogWrite(BLAUW, 255);
        analogWrite(GROEN, 255);
        ledstate = false;
      }
    }
  }
}

