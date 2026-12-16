#include <Servo.h>
const uint8_t TRIG = A1, ECHO = A2, SERVO_PIN = 10;
const uint8_t ENA = 5, IN1 = 6, IN2 = 7, IN3 = 8, IN4 = 9, ENB = 3;
const int SAFE_CM = 25, SPEED = 170;
Servo neck;

long distanceCm() {
  digitalWrite(TRIG, LOW); delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  long us = pulseIn(ECHO, HIGH, 30000);
  return us == 0 ? 400 : us / 58;
}

void drive(int l, int r) {
  digitalWrite(IN1, l > 0); digitalWrite(IN2, l < 0);
  digitalWrite(IN3, r > 0); digitalWrite(IN4, r < 0);
  analogWrite(ENA, l ? SPEED : 0); analogWrite(ENB, r ? SPEED : 0);
}

long look(int angle) {
  neck.write(angle); delay(350);
  long d = distanceCm();
  neck.write(90); delay(200);
  return d;
}

void setup() {
  Serial.begin(9600);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  { const uint8_t pins[] = {ENA, IN1, IN2, IN3, IN4, ENB}; for (uint8_t p : pins) pinMode(p, OUTPUT); }
  neck.attach(SERVO_PIN); neck.write(90);
  delay(1000);
}

void loop() {
  long front = distanceCm();
  if (front > SAFE_CM) { drive(1, 1); delay(50); return; }

  drive(0, 0); delay(100);
  drive(-1, -1); delay(300); drive(0, 0);
  long left = look(160), right = look(20);
  Serial.print("L="); Serial.print(left); Serial.print(" R="); Serial.println(right);
  if (left > right) drive(-1, 1); else drive(1, -1);
  delay(450);
  drive(0, 0);
}
