#include <Arduino.h>
#define RED 6      // pin that red led is connected to
#define GREEN 5    // pin that green led is connected to
#define BLUE 3     // pin that blue led is connected to


void setup()
{
  // LED connection pins to be set as an output
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
}

void loop()
{
  // output color orange (255, 128, 0)
  analogWrite(RED, 255);
  analogWrite(GREEN, 128);
  analogWrite(BLUE, 0);
  delay(1000);

  // output color purple (127, 0, 255)
  analogWrite(RED, 34);
  analogWrite(GREEN, 139);
  analogWrite(BLUE, 0);
  delay(1000);
  exit(0);
}