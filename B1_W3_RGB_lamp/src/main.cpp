#include <Arduino.h>
// Definition of pins: outputs
#define redPin 11
#define greenPin 10
#define bluePin 9

// Definition of pins: analog inputs
#define redPot A0
#define greenPot A1
#define bluePot A2

int redVal, greenVal, blueVal; // RGB component values

void setup()
{
  // Pin definitions
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  pinMode(redPot, INPUT);
  pinMode(greenPot, INPUT);
  pinMode(bluePot, INPUT);

  Serial.begin(9600);
}

void loop()
{
  // Reading potentiometer values
  // When the pot is in the leftmost position, the voltage reading is 0
  redVal = analogRead(redPot) / 4;
  greenVal = analogRead(greenPot) / 4;
  blueVal = analogRead(bluePot) / 4;

  // Sets the individual colors with the pot values
  analogWrite(redPin, redVal);
  analogWrite(greenPin, greenVal);
  analogWrite(bluePin, blueVal);

  delay(50);

  // Printing the values of Red, Green and Blue in a single line
  Serial.print("R: ");
  Serial.print(redVal);
  // The \t character creates a tab space between colors
  Serial.print("\tG: ");
  Serial.print(greenVal);
  // Final value is Serial.println to create a new line between readings
  Serial.print("\tB: ");
  Serial.println(blueVal);
}