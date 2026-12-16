#include <Stepper.h>
const int STEPS_PER_REV = 2048;
// Note pin order IN1, IN3, IN2, IN4 for 28BYJ-48 with the Stepper library.
Stepper motor(STEPS_PER_REV, 8, 10, 9, 11);

void setup() {
  Serial.begin(9600);
  motor.setSpeed(12);        // RPM (max ~15 for this motor)
  motor.step(STEPS_PER_REV);
  motor.step(-STEPS_PER_REV);
  Serial.println("Send steps, e.g. +512 or -2048");
}

void loop() {
  if (Serial.available()) {
    long n = Serial.parseInt();
    if (n != 0) { Serial.print("Stepping "); Serial.println(n); motor.step(n); }
  }
}
