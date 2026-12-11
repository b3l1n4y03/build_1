#include <Arduino.h>
#include <Servo.h>

Servo SERVO_MOTOR;


void setup() {
  SERVO_MOTOR.attach(2);
 }

void loop() {
  SERVO_MOTOR.write(0);
  delay(1000);
  SERVO_MOTOR.write(90);
  delay(1000);
  SERVO_MOTOR.write(180);
  delay(1000);
  SERVO_MOTOR.write(360);
  delay(1000);
  exit(0);
}