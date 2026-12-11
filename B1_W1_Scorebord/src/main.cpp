#include <Arduino.h>

#define BUTTON1 2
#define BUTTON2 3
#define BUTTONRESET 4
#define LEDA1 5
#define LEDA2 6
#define LEDA3 7
#define LEDB1 9
#define LEDB2 10
#define LEDB3 11


boolean LEDA1status = true || false;
boolean LEDA2status = true || false;
boolean LEDA3status = true || false;
boolean LEDB1status = true || false;
boolean LEDB2status = true || false;
boolean LEDB3status = true || false;

void setup()
{
    pinMode(2, INPUT);
    pinMode(3, INPUT);
    pinMode(4, INPUT);
    pinMode(5, OUTPUT);
    pinMode(6, OUTPUT);
    pinMode(7, OUTPUT);
    pinMode(9, OUTPUT);
    pinMode(10, OUTPUT);
    pinMode(11, OUTPUT);
}

void loop()
{

    if (digitalRead(BUTTON1) && digitalRead(LEDA1) == false && digitalRead(LEDA2) == false && digitalRead(LEDA3) == false)
    {
        digitalWrite(LEDA1, true);
        LEDA1status = true;
        delay(300);
    }

    else if (digitalRead(BUTTON1) && digitalRead(LEDA1) == true && digitalRead(LEDA2) == false && digitalRead(LEDA3) == false)
    {
        digitalWrite(LEDA2, true);
        LEDA2status = true;
        delay(300);
    }

    else if (digitalRead(BUTTON1) && digitalRead(LEDA1) == true && digitalRead(LEDA2) == true && digitalRead(LEDA3) == false)
    {
        digitalWrite(LEDA3, true);
        LEDA3status = true;
        delay(300);
    }

    if(digitalRead(LEDA1) == true && digitalRead(LEDA2) == true && digitalRead(LEDA3) == true ){
        digitalWrite(LEDB1, LOW);
        LEDB1status = false;
        digitalWrite(LEDB2, LOW);
        LEDB2status = false;
        digitalWrite(LEDB3, LOW);
        LEDB3status = false;
        digitalWrite(LEDA1, HIGH);
        delay(200);
        digitalWrite(LEDA2, HIGH);
        delay(200);
        digitalWrite(LEDA3, HIGH);
        delay(200);
        digitalWrite(LEDA1, LOW);
        delay(200);
        digitalWrite(LEDA2, LOW);
        delay(200);
        digitalWrite(LEDA3, LOW);
        delay(200);
        digitalWrite(LEDA1, HIGH);
        delay(200);
        digitalWrite(LEDA2, HIGH);
        delay(200);
        digitalWrite(LEDA3, HIGH);
        delay(200);
        digitalWrite(LEDA1, LOW);
        delay(200);
        digitalWrite(LEDA2, LOW);
        delay(200);
        digitalWrite(LEDA3, LOW);
        delay(200);
        digitalWrite(LEDA1, HIGH);
        delay(200);
        digitalWrite(LEDA2, HIGH);
        delay(200);
        digitalWrite(LEDA3, HIGH);
        delay(200);
        digitalWrite(LEDA1, LOW);
        delay(200);
        digitalWrite(LEDA2, LOW);
        delay(200);
        digitalWrite(LEDA3, LOW);
        delay(200);
    }

    if (digitalRead(BUTTON2) && digitalRead(LEDB1) == false && digitalRead(LEDB2) == false && digitalRead(LEDB3) == false)
    {
        digitalWrite(LEDB1, HIGH);
        LEDB1status = true;
        delay(300);
    }

    else if (digitalRead(BUTTON2) && digitalRead(LEDB1) == true && digitalRead(LEDB2) == false && digitalRead(LEDB3) == false)
    {
        digitalWrite(LEDB2, HIGH);
        LEDB2status = true;
        delay(300);
    }

    else if (digitalRead(BUTTON2) && digitalRead(LEDB1) == true && digitalRead(LEDB2) == true && digitalRead(LEDB3) == false)
    {
        digitalWrite(LEDB3, HIGH);
        LEDB3status = true;
        delay(300);
    }
    if (digitalRead(LEDB1) == true && digitalRead(LEDB2) == true && digitalRead(LEDB3) == true)
    {
        digitalWrite(LEDA1, LOW);
        LEDA1status = false;
        digitalWrite(LEDA2, LOW);
        LEDA2status = false;
        digitalWrite(LEDA3, LOW);
        LEDA3status = false;
        digitalWrite(LEDB1, HIGH);
        delay(200);
        digitalWrite(LEDB2, HIGH);
        delay(200);
        digitalWrite(LEDB3, HIGH);
        delay(200);
        digitalWrite(LEDB1, LOW);
        delay(200);
        digitalWrite(LEDB2, LOW);
        delay(200);
        digitalWrite(LEDB3, LOW);
        delay(200);
        digitalWrite(LEDB1, HIGH);
        delay(200);
        digitalWrite(LEDB2, HIGH);
        delay(200);
        digitalWrite(LEDB3, HIGH);
        delay(200);
        digitalWrite(LEDB1, LOW);
        delay(200);
        digitalWrite(LEDB2, LOW);
        delay(200);
        digitalWrite(LEDB3, LOW);
        delay(200);
        digitalWrite(LEDB1, HIGH);
        delay(200);
        digitalWrite(LEDB2, HIGH);
        delay(200);
        digitalWrite(LEDB3, HIGH);
        delay(200);
        digitalWrite(LEDB1, LOW);
        delay(200);
        digitalWrite(LEDB2, LOW);
        delay(200);
        digitalWrite(LEDB3, LOW);
        delay(200);
    }
    if (digitalRead(BUTTONRESET)){
        digitalWrite(LEDA1, LOW);
        LEDA1status = false;
        digitalWrite(LEDA2, LOW);
        LEDA2status = false;
        digitalWrite(LEDA3, LOW);
        LEDA3status = false;
        digitalWrite(LEDB1, LOW);
        LEDB1status = false;
        digitalWrite(LEDB2, LOW);
        LEDB2status = false;
        digitalWrite(LEDB3, LOW);
        LEDB3status = false;
    }
}