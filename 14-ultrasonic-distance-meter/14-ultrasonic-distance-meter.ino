#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
const uint8_t TRIG = 9, ECHO = 10;
const float AIR_TEMP_C = 25.0;

float pingCm() {
  digitalWrite(TRIG, LOW); delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  unsigned long us = pulseIn(ECHO, HIGH, 30000);
  float speed = 331.3 + 0.606 * AIR_TEMP_C;        // m/s
  return us * speed / 20000.0;                     // cm, round trip / 2
}

float medianCm() {
  float v[5];
  for (int i = 0; i < 5; i++) { v[i] = pingCm(); delay(15); }
  for (int i = 1; i < 5; i++)
    for (int j = i; j > 0 && v[j] < v[j - 1]; j--) { float t = v[j]; v[j] = v[j - 1]; v[j - 1] = t; }
  return v[2];
}

void setup() {
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  lcd.init(); lcd.backlight();
  Serial.begin(9600);
}

void loop() {
  float cm = medianCm();
  lcd.setCursor(0, 0); lcd.print("Distance:       ");
  lcd.setCursor(0, 1);
  if (cm <= 0) lcd.print("Out of range    ");
  else { lcd.print(cm, 1); lcd.print(" cm         "); }
  Serial.println(cm);
  delay(200);
}
