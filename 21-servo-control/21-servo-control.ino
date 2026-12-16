#include <Servo.h>
Servo s;
bool serialMode = false;

void setup() {
  Serial.begin(9600);
  s.attach(9);
  Serial.println("Type an angle (0-180) or 'p' for pot mode");
}

void loop() {
  if (Serial.available()) {
    String in = Serial.readStringUntil('\n');
    in.trim();
    if (in == "p") { serialMode = false; Serial.println("Pot mode"); }
    else if (in.length()) {
      serialMode = true;
      int a = constrain(in.toInt(), 0, 180);
      s.write(a);
      Serial.print("Angle "); Serial.println(a);
    }
  }
  if (!serialMode) s.write(map(analogRead(A0), 0, 1023, 0, 180));
  delay(15);
}
