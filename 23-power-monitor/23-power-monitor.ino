// DC power meter. For mains (AC) use an isolated module such as PZEM-004T instead.
const uint8_t I_PIN = A0, V_PIN = A1;
const float VREF = 5.0;
const float DIVIDER = (30000.0 + 7500.0) / 7500.0;
const float ACS_SENS = 0.185;          // V/A for 5 A version (0.100 for 20 A, 0.066 for 30 A)
float zeroOffset = 2.5;
double energyWh = 0;
unsigned long last = 0;

float avgVolts(uint8_t pin) {
  long s = 0;
  for (int i = 0; i < 64; i++) s += analogRead(pin);
  return s / 64.0 * VREF / 1023.0;
}

void setup() {
  Serial.begin(9600);
  zeroOffset = avgVolts(I_PIN);        // no load connected at boot
  last = millis();
}

void loop() {
  float volts = avgVolts(V_PIN) * DIVIDER;
  float amps = (avgVolts(I_PIN) - zeroOffset) / ACS_SENS;
  if (fabs(amps) < 0.05) amps = 0;
  float watts = volts * amps;
  unsigned long now = millis();
  energyWh += watts * (now - last) / 3600000.0;
  last = now;

  Serial.print(volts, 2); Serial.print(" V  ");
  Serial.print(amps, 3); Serial.print(" A  ");
  Serial.print(watts, 2); Serial.print(" W  ");
  Serial.print(energyWh, 4); Serial.println(" Wh");
  delay(1000);
}
