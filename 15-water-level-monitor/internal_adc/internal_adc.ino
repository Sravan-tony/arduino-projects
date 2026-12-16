const uint8_t SENSOR = A0, PUMP = 7;
const int DRY = 0, FULL = 650;     // calibrate for your probe

void setup() { Serial.begin(9600); pinMode(PUMP, OUTPUT); }

void loop() {
  int raw = analogRead(SENSOR);
  int pct = constrain(map(raw, DRY, FULL, 0, 100), 0, 100);
  if (pct < 20) digitalWrite(PUMP, HIGH);
  if (pct > 90) digitalWrite(PUMP, LOW);
  Serial.print("raw="); Serial.print(raw);
  Serial.print(" level="); Serial.print(pct); Serial.println("%");
  delay(500);
}
