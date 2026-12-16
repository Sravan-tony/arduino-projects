// Laser tripwire: LDR reading falls when the beam is broken.
#include <Servo.h>

const uint8_t LASER_PIN = 7;
const uint8_t BUZZER_PIN = 8;
const uint8_t SERVO_PIN = 9;
const uint8_t LDR_PIN = A0;

Servo door;
int threshold;

void setup() {
  Serial.begin(9600);
  pinMode(LASER_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  door.attach(SERVO_PIN);
  door.write(0);                    // trap door open
  digitalWrite(LASER_PIN, HIGH);
  delay(500);
  // Calibrate: beam-on level, trigger at 60 % of it.
  long sum = 0;
  for (int i = 0; i < 20; i++) { sum += analogRead(LDR_PIN); delay(10); }
  threshold = (sum / 20) * 6 / 10;
  Serial.print("Threshold: "); Serial.println(threshold);
}

void loop() {
  int level = analogRead(LDR_PIN);
  if (level < threshold) {
    Serial.println("Beam broken!");
    door.write(90);                 // close trap
    for (int i = 0; i < 10; i++) {
      digitalWrite(BUZZER_PIN, HIGH); delay(100);
      digitalWrite(BUZZER_PIN, LOW);  delay(100);
    }
  }
  delay(20);
}
