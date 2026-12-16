const uint8_t PIR = 2, IR = 3, LED_PIR = 5, LED_IR = 6, BUZZER = 8;
int lastPir = LOW;

void setup() {
  Serial.begin(9600);
  pinMode(PIR, INPUT); pinMode(IR, INPUT);
  pinMode(LED_PIR, OUTPUT); pinMode(LED_IR, OUTPUT); pinMode(BUZZER, OUTPUT);
  Serial.println("Warming up PIR (30 s)...");
  delay(30000);
}

void loop() {
  int pir = digitalRead(PIR);
  bool irHit = digitalRead(IR) == LOW;

  digitalWrite(LED_PIR, pir);
  digitalWrite(LED_IR, irHit);
  digitalWrite(BUZZER, pir || irHit);

  if (pir != lastPir) {
    Serial.println(pir ? "PIR: motion detected" : "PIR: motion ended");
    lastPir = pir;
  }
  if (irHit) Serial.println("IR: object close");
  delay(100);
}
