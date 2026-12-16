#include <Servo.h>
const uint8_t TRIG = 10, ECHO = 11;
Servo sweep;

int distanceCm() {
  digitalWrite(TRIG, LOW); delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  long us = pulseIn(ECHO, HIGH, 25000);
  return us == 0 ? 0 : us / 58;
}

void scan(int from, int to, int step) {
  for (int a = from; a != to; a += step) {
    sweep.write(a);
    delay(25);
    Serial.print(a); Serial.print(','); Serial.println(distanceCm());
  }
}

void setup() {
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  sweep.attach(12);
  Serial.begin(115200);
}

void loop() {
  scan(15, 165, 1);
  scan(165, 15, -1);
}
