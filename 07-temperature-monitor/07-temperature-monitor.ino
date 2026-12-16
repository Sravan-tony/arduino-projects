const uint8_t SENSOR = A0, RELAY = 7;
const float ON_AT = 32.0, OFF_AT = 30.0;   // hysteresis
bool fanOn = false;

float readCelsius() {
  long sum = 0;
  for (int i = 0; i < 16; i++) { sum += analogRead(SENSOR); delay(2); }
  float volts = (sum / 16.0) * 5.0 / 1023.0;
  return volts * 100.0;                     // LM35: 10 mV / °C
}

void setup() {
  Serial.begin(9600);
  pinMode(RELAY, OUTPUT);
}

void loop() {
  float t = readCelsius();
  if (!fanOn && t >= ON_AT) fanOn = true;
  if (fanOn && t <= OFF_AT) fanOn = false;
  digitalWrite(RELAY, fanOn);
  Serial.print("Temp: "); Serial.print(t, 1);
  Serial.print(" C  Fan: "); Serial.println(fanOn ? "ON" : "OFF");
  delay(1000);
}
