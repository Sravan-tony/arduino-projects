const uint8_t ENA = 9, IN1 = 7, IN2 = 8, POT = A0, BTN = 2;
bool forward = true;
int lastBtn = HIGH;

void applyDirection() {
  digitalWrite(IN1, forward);
  digitalWrite(IN2, !forward);
}

void setup() {
  Serial.begin(9600);
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(BTN, INPUT_PULLUP);
  applyDirection();
}

void loop() {
  int btn = digitalRead(BTN);
  if (lastBtn == HIGH && btn == LOW) {
    analogWrite(ENA, 0);              // stop before reversing
    delay(300);
    forward = !forward;
    applyDirection();
  }
  lastBtn = btn;

  int duty = map(analogRead(POT), 0, 1023, 0, 255);
  analogWrite(ENA, duty);
  Serial.print(forward ? "FWD " : "REV ");
  Serial.print(duty * 100 / 255); Serial.println("%");
  delay(50);
}
