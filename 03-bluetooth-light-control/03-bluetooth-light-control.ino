// Commands from phone: '1' = ON, '0' = OFF, 's' = status.
#include <SoftwareSerial.h>

SoftwareSerial bt(10, 11);   // RX, TX
const uint8_t RELAY_PIN = 7;
bool on = false;

void setOutput(bool state) {
  on = state;
  digitalWrite(RELAY_PIN, on ? HIGH : LOW);
  bt.println(on ? "Light ON" : "Light OFF");
}

void setup() {
  pinMode(RELAY_PIN, OUTPUT);
  Serial.begin(9600);
  bt.begin(9600);
  bt.println("Ready: send 1 / 0 / s");
}

void loop() {
  if (bt.available()) {
    char c = bt.read();
    Serial.write(c);
    switch (c) {
      case '1': setOutput(true); break;
      case '0': setOutput(false); break;
      case 's': bt.println(on ? "ON" : "OFF"); break;
    }
  }
}
