#include <ESP8266WiFi.h>
#include <ThingSpeak.h>
#include <DHT.h>
#include "secrets.h"   // copy secrets.example.h -> secrets.h and fill it in

DHT dht(D4, DHT11);
WiFiClient client;
const uint8_t FLAME = D5, BUZZER = D6;
const int GAS_ALARM = 400;
unsigned long lastUpload = 0;

void setup() {
  Serial.begin(115200);
  pinMode(FLAME, INPUT); pinMode(BUZZER, OUTPUT);
  dht.begin();
  WiFi.begin(WIFI_SSID, WIFI_PASS);
  while (WiFi.status() != WL_CONNECTED) { delay(500); Serial.print('.'); }
  Serial.println("\nWiFi OK");
  ThingSpeak.begin(client);
}

void loop() {
  int gas = analogRead(A0);
  bool fire = digitalRead(FLAME) == LOW;
  digitalWrite(BUZZER, fire || gas > GAS_ALARM);

  if (millis() - lastUpload < 20000) return;   // ThingSpeak free: >= 15 s
  lastUpload = millis();
  float t = dht.readTemperature(), h = dht.readHumidity();
  if (!isnan(t)) ThingSpeak.setField(1, t);
  if (!isnan(h)) ThingSpeak.setField(2, h);
  ThingSpeak.setField(3, gas);
  ThingSpeak.setField(4, fire ? 1 : 0);
  int code = ThingSpeak.writeFields(TS_CHANNEL_ID, TS_WRITE_KEY);
  Serial.printf("T=%.1f H=%.0f gas=%d fire=%d -> HTTP %d\n", t, h, gas, fire, code);
}
