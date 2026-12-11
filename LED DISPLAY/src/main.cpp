#include <Arduino.h>

#include "Arduino_LED_Matrix.h"

ArduinoLEDMatrix matrix;

void setup()
{
  Serial.begin(9600);
  matrix.begin();
}

const uint32_t Hardware1[] = {
    0x901f870,
    0xe1681687,
    0xe1f8090};

const uint32_t Hardware2[] = {
    0x0,
    0x0,
    0x0};

const uint32_t Hardware3[] = {
    0x901f870,
    0xe1681687,
    0xe1f8090};

const uint32_t Hardware4[] = {
    0x0,
    0x0,
    0x0};

void hardware(){
  matrix.loadFrame(Hardware1);
  delay(98);
  matrix.loadFrame(Hardware2);
  delay(98);
  matrix.loadFrame(Hardware3);
  delay(98);
  matrix.loadFrame(Hardware4);
  delay(98);
}

void loop()
{
  hardware();
}