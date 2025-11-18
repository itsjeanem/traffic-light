#include <Arduino.h>

int ledRed = 7;
int ledYellow = 4;
int ledGreen = 2;

void setup()
{
  pinMode(ledRed, OUTPUT);
  pinMode(ledYellow, OUTPUT);
  pinMode(ledGreen, OUTPUT);
}

void loop()
{
  digitalWrite(ledRed, HIGH);
  delay(5000);
  digitalWrite(ledRed, LOW);

  digitalWrite(ledYellow, HIGH);
  delay(2000);
  digitalWrite(ledYellow, LOW);

  digitalWrite(ledGreen, HIGH);
  delay(15000);
  digitalWrite(ledGreen, LOW);
}
