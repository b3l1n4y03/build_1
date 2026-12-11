#include <Arduino.h>

#include <Servo.h>

// Opdracht Servo-motor deur
Servo ServoMotor;
int pos = 0;

int sensorPin = 2;  // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0
int indicator = 13; // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0

void setup() {
  // Opdracht Servo-motor deur
  ServoMotor.attach(4);
  pinMode(sensorPin, INPUT);  // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0
  pinMode(indicator, OUTPUT); // bron: https://wiki.dfrobot.com/PIR_Motion_Sensor_V1.0_SKU_SEN0171#target_0
  Serial.begin(9600);
}

void loop() {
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
    ServoMotor.write(90);
  }
}