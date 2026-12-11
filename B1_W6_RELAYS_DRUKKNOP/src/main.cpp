#include <Arduino.h>
int Relay = 3;

#define Button 10


boolean Relaystatus = true || false;

void setup()
{
  pinMode(13, OUTPUT);    // Set Pin13 as output
  pinMode(Button, INPUT);
  digitalWrite(13, HIGH); // Set Pin13 High
  pinMode(Relay, OUTPUT); // Set Pin3 as output
}
void loop()
{
  if (digitalRead(Button) && digitalRead (Relay) == false){
  digitalWrite(Relay, HIGH); // Turn on relay
  Relaystatus = true;
  }

  if(digitalRead(Button) && digitalRead(Relay) == true){
  digitalWrite(Relay, LOW); // Turn off relay
  Relaystatus = false;
  }
}