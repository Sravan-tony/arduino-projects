// Toggle an LED on every button press (debounced).
const uint8_t BUTTON_PIN = 2;
const uint8_t LED_PIN = 13;
const unsigned long DEBOUNCE_MS = 40;

bool ledOn = false;
int lastReading = HIGH;
int stableState = HIGH;
unsigned long lastChange = 0;

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int reading = digitalRead(BUTTON_PIN);
  if (reading != lastReading) lastChange = millis();
  if (millis() - lastChange > DEBOUNCE_MS && reading != stableState) {
    stableState = reading;
    if (stableState == LOW) {            // pressed (pull-up => LOW)
      ledOn = !ledOn;
      digitalWrite(LED_PIN, ledOn);
      Serial.println(ledOn ? "LED ON" : "LED OFF");
    }
  }
  lastReading = reading;
}
