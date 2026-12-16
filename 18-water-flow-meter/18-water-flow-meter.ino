const uint8_t FLOW_PIN = 2;
const float PULSES_PER_LPM = 7.5;          // F(Hz) = 7.5 * Q(L/min)
volatile unsigned long pulses = 0;
float totalLitres = 0;
unsigned long lastCalc = 0;

void onPulse() { pulses++; }

void setup() {
  Serial.begin(9600);
  pinMode(FLOW_PIN, INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(FLOW_PIN), onPulse, FALLING);
}

void loop() {
  if (millis() - lastCalc < 1000) return;
  noInterrupts();
  unsigned long count = pulses;
  pulses = 0;
  interrupts();
  float seconds = (millis() - lastCalc) / 1000.0;
  lastCalc = millis();

  float lpm = (count / seconds) / PULSES_PER_LPM;
  totalLitres += lpm / 60.0 * seconds;
  Serial.print("Flow: "); Serial.print(lpm, 2);
  Serial.print(" L/min  Total: "); Serial.print(totalLitres, 3); Serial.println(" L");
}
