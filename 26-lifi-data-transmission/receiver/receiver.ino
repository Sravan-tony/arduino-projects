const uint8_t SENSOR = A0;
const unsigned int BIT_MS = 20;
int threshold;

bool lit() { return analogRead(SENSOR) > threshold; }

void setup() {
  Serial.begin(9600);
  // Calibrate with the transmitter idle (LED on) and then covered.
  long on = 0;
  for (int i = 0; i < 50; i++) { on += analogRead(SENSOR); delay(5); }
  on /= 50;
  threshold = on * 0.7;
  Serial.print("Idle level "); Serial.print(on);
  Serial.print(", threshold "); Serial.println(threshold);
}

void loop() {
  if (lit()) return;                    // wait for start bit (light off)
  delay(BIT_MS + BIT_MS / 2);           // middle of bit 0
  uint8_t b = 0;
  for (uint8_t i = 0; i < 8; i++) { if (lit()) b |= 1 << i; delay(BIT_MS); }
  Serial.write(b);
  while (!lit()) {}                     // wait for stop bit
}
