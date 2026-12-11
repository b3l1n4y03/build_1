#include <Arduino.h>
#include <ezButton.h>

ezButton knop1(7);

void setup() {
  Serial.begin(9600);
  knop1.setDebounceTime(50);
}

void loop() {
  if(knop1.isPressed()){
    
  }

}
