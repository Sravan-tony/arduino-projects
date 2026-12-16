const uint8_t SEG[7] = {2, 3, 4, 5, 6, 7, 8};    // a b c d e f g
const uint8_t BTN = A0;
// Bit pattern gfedcba for digits 0-9.
const uint8_t DIGITS[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};
uint8_t value = 0;
int lastBtn = HIGH;

void show(uint8_t d) {
  for (uint8_t i = 0; i < 7; i++) digitalWrite(SEG[i], (DIGITS[d] >> i) & 1);
}

void setup() {
  for (uint8_t p : SEG) pinMode(p, OUTPUT);
  pinMode(BTN, INPUT_PULLUP);
  show(0);
}

void loop() {
  int b = digitalRead(BTN);
  if (lastBtn == HIGH && b == LOW) { value = (value + 1) % 10; show(value); delay(30); }
  lastBtn = b;
}
