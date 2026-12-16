const uint8_t PH_PIN = A0;
// Two-point calibration: measure voltage in pH 7 and pH 4 buffers, enter here.
const float V_PH7 = 2.50, V_PH4 = 3.05;
const float SLOPE = (7.0 - 4.0) / (V_PH7 - V_PH4);

float readVolts() {
  int v[10];
  for (int i = 0; i < 10; i++) { v[i] = analogRead(PH_PIN); delay(10); }
  for (int i = 1; i < 10; i++)                  // sort, drop 2 high + 2 low
    for (int j = i; j > 0 && v[j] < v[j - 1]; j--) { int t = v[j]; v[j] = v[j - 1]; v[j - 1] = t; }
  long sum = 0;
  for (int i = 2; i < 8; i++) sum += v[i];
  return sum / 6.0 * 5.0 / 1023.0;
}

void setup() { Serial.begin(9600); }

void loop() {
  float volts = readVolts();
  float ph = 7.0 + (volts - V_PH7) * SLOPE;
  const char *status = ph < 6.5 ? "ACIDIC" : ph > 8.5 ? "ALKALINE" : "SAFE";
  Serial.print("V="); Serial.print(volts, 3);
  Serial.print("  pH="); Serial.print(ph, 2);
  Serial.print("  "); Serial.println(status);
  delay(1000);
}
