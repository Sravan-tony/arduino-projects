const uint8_t I_PIN = A0, RELAY = 7, BUZZER = 8, RESET_BTN = 2;
const float ACS_SENS = 0.185, LIMIT_A = 1.5;
const unsigned long GRACE_MS = 300;    // ignore inrush spikes
float zero;
bool tripped = false;
unsigned long overSince = 0;

float amps() {
  long s = 0;
  for (int i = 0; i < 32; i++) s += analogRead(I_PIN);
  return fabs((s / 32.0 * 5.0 / 1023.0 - zero) / ACS_SENS);
}

void setup() {
  Serial.begin(9600);
  pinMode(RELAY, OUTPUT); pinMode(BUZZER, OUTPUT); pinMode(RESET_BTN, INPUT_PULLUP);
  long s = 0;
  for (int i = 0; i < 200; i++) s += analogRead(I_PIN);
  zero = s / 200.0 * 5.0 / 1023.0;
  digitalWrite(RELAY, HIGH);           // load ON
}

void loop() {
  if (tripped) {
    digitalWrite(BUZZER, (millis() / 250) % 2);
    if (digitalRead(RESET_BTN) == LOW) {
      tripped = false;
      digitalWrite(BUZZER, LOW);
      digitalWrite(RELAY, HIGH);
      Serial.println("Reset: load restored");
      delay(500);
    }
    return;
  }

  float a = amps();
  if (a > LIMIT_A) {
    if (!overSince) overSince = millis();
    if (millis() - overSince > GRACE_MS) {
      digitalWrite(RELAY, LOW);
      tripped = true;
      Serial.print("OVERLOAD TRIP at "); Serial.print(a, 2); Serial.println(" A");
    }
  } else {
    overSince = 0;
  }
  Serial.println(a, 2);
  delay(50);
}
