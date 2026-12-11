#include <Arduino.h>

#include <Servo.h>
#include <ezButton.h>

#include <Adafruit_Sensor.h>
#include <DHT.h>

#include <U8g2lib.h>
#include <Wire.h>

//Opdracht Servo-motor deur
Servo ServoMotor;
int pos = 0;

int sensorPin = 2;  // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0
int indicator = 13; // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0

unsigned long servoDelayStart = 0;
unsigned long servoDelayDuration = 1000;

//Opdracht RGB licht
#define ROOD 6
#define GROEN 5
#define BLAUW 3
#define BUTTONW 12
#define BUTTONR 10
#define BUTTONG 9

unsigned long previousMillisRGB = 0;
const long intervalRGB = 500;
boolean ledstate = false;

// Opdracht verassing

int buzzerPin = 8;
#define BUTTONV 11

// Opdracht Tem & Hum

#define DHTPIN 7

#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

U8G2_SSD1306_128X64_NONAME_F_SW_I2C u8g2(U8G2_R0, /* clock=*/SCL, /* data=*/SDA, /* reset=*/U8X8_PIN_NONE); // Software I2C

unsigned long previousMillisTempHum = 0;
unsigned long tempHumInterval = 3000;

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

void verassing()
{
  if (digitalRead(BUTTONV)){

    u8g2.clearBuffer();
    u8g2.setFont(u8g2_font_luBIS08_tf); // choose a suitable font
    u8g2.setCursor(0, 10);
    u8g2.print("Don't touch this");
    u8g2.setCursor(0, 30);
    u8g2.print("button again or I");
    u8g2.setCursor(0, 50);
    u8g2.println("will kill you.");
    u8g2.sendBuffer();

    ServoMotor.write(0);
    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    tone(buzzerPin, 392); //spoo
    delay(500);
    noTone(buzzerPin);

    analogWrite(ROOD, 0);
    analogWrite(BLAUW, 0);
    analogWrite(GROEN, 0);

    ServoMotor.write(20);

    tone(buzzerPin, 392); //ky
    delay(350);
    noTone(buzzerPin);

    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    ServoMotor.write(0);

    tone(buzzerPin, 370); //sca
    delay(500);
    noTone(buzzerPin);

    analogWrite(ROOD, 0);
    analogWrite(BLAUW, 0);
    analogWrite(GROEN, 0);

    ServoMotor.write(20);

    tone(buzzerPin, 370); //ry
    delay(350);
    noTone(buzzerPin);

    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    ServoMotor.write(0);

    tone(buzzerPin, 247); //ske
    delay(500);
    noTone(buzzerPin);

    analogWrite(ROOD, 0);
    analogWrite(BLAUW, 0);
    analogWrite(GROEN, 0);

    ServoMotor.write(20);

    tone(buzzerPin, 294); //le
    delay(250);
    noTone(buzzerPin);

    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    ServoMotor.write(0);

    tone(buzzerPin, 247); //ton
    delay(750);
    noTone(buzzerPin);

    analogWrite(ROOD, 0);
    analogWrite(BLAUW, 0);
    analogWrite(GROEN, 0);

    ServoMotor.write(20);

    tone(buzzerPin, 247); //send
    delay(500);
    noTone(buzzerPin);

    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    ServoMotor.write(0);

    tone(buzzerPin, 392); //shi
    delay(250);
    noTone(buzzerPin);

    analogWrite(ROOD, 0);
    analogWrite(BLAUW, 0);
    analogWrite(GROEN, 0);

    ServoMotor.write(20);

    tone(buzzerPin, 392);//vers
    delay(750);
    noTone(buzzerPin);

    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    ServoMotor.write(0);

    tone(buzzerPin, 370); //down
    delay(500);
    noTone(buzzerPin);

    analogWrite(ROOD, 0);
    analogWrite(BLAUW, 0);
    analogWrite(GROEN, 0);

    ServoMotor.write(20);

    tone(buzzerPin, 370); //your
    delay(500);
    noTone(buzzerPin);

    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    ServoMotor.write(0);

    tone(buzzerPin, 247); //spine
    delay(500);
    noTone(buzzerPin);

    analogWrite(ROOD, 0);
    analogWrite(BLAUW, 0);
    analogWrite(GROEN, 0);

    ServoMotor.write(20);

    delay(500);

    analogWrite(ROOD, 255);
    analogWrite(BLAUW, 255);
    analogWrite(GROEN, 255);

    ServoMotor.write(0);
    ledstate = false;

  }
}

void RGB (){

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

void PIR() {
  // Opdracht Servo-motor deur
  //  heel dit gedeelte, bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0
  int state = digitalRead(sensorPin);
  digitalWrite(indicator, state);
  if (state == 1)
  {
    ServoMotor.write(0);
  }
  else if (state == 0)
  {
    ServoMotor.write(20);
  }
}

void TempHum()
{
  unsigned long currentMillisTempHum = millis();

  // TempHum function with a 3-second interval
  if (currentMillisTempHum - previousMillisTempHum >= tempHumInterval)
  {
    previousMillisTempHum = currentMillisTempHum;
    // onderste hele stuk, bron: https://wiki.dfrobot.com/DFRobot_LM35_Linear_Temperature_Sensor__SKU_DFR0023_#target_1
    uint16_t val;
    double dat;
    val = analogRead(A0); // Connect LM35 on Analog 0
    dat = (double)val * (5 / 10.24);

    u8g2.clearBuffer();
    u8g2.setFont(u8g2_font_luBIS08_tf); // choose a suitable font
    u8g2.setCursor(0, 10);
    u8g2.print("Temperatuur:"); // Display the temperature on Serial monitor
    u8g2.print(dat);
    u8g2.println("C");
    u8g2.sendBuffer();

  }
}

void loop()
{
  RGB();
  PIR();
  TempHum();
  verassing();
}