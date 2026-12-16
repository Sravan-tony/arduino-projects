// Type text in Serial Monitor (9600) — it is sent as light.
const uint8_t LED = 8;
const unsigned int BIT_MS = 20;   // 50 bit/s; LDRs are slow. Solar cells can go faster.

void sendByte(uint8_t b) {
  digitalWrite(LED, LOW);  delay(BIT_MS);               // start bit
  for (uint8_t i = 0; i < 8; i++) { digitalWrite(LED, (b >> i) & 1); delay(BIT_MS); }
  digitalWrite(LED, HIGH); delay(BIT_MS * 2);           // stop bit + gap
}

void setup() { pinMode(LED, OUTPUT); digitalWrite(LED, HIGH); Serial.begin(9600); }

void loop() {
  while (Serial.available()) sendByte(Serial.read());
}
