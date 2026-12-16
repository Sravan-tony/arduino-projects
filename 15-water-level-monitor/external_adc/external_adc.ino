#include <Adafruit_ADS1X15.h>
Adafruit_ADS1115 ads;
const uint8_t PUMP = 7;
const float DRY_V = 0.0, FULL_V = 3.2;   // calibrate

void setup() {
  Serial.begin(9600);
  pinMode(PUMP, OUTPUT);
  ads.setGain(GAIN_ONE);                 // ±4.096 V range
  if (!ads.begin()) { Serial.println("ADS1115 not found"); while (true) {} }
}

void loop() {
  int16_t raw = ads.readADC_SingleEnded(0);
  float v = ads.computeVolts(raw);
  float pct = constrain((v - DRY_V) / (FULL_V - DRY_V) * 100.0, 0, 100);
  if (pct < 20) digitalWrite(PUMP, HIGH);
  if (pct > 90) digitalWrite(PUMP, LOW);
  Serial.print("V="); Serial.print(v, 4);
  Serial.print(" level="); Serial.print(pct, 1); Serial.println("%");
  delay(500);
}
