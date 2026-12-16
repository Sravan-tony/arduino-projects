#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 oled(128, 64, &Wire, -1);
uint8_t history[128];

void setup() {
  Serial.begin(9600);
  if (!oled.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED not found");
    while (true) {}
  }
  oled.setTextColor(SSD1306_WHITE);
}

void loop() {
  int raw = analogRead(A0);
  memmove(history, history + 1, sizeof(history) - 1);
  history[127] = map(raw, 0, 1023, 0, 40);

  oled.clearDisplay();
  oled.setTextSize(1);
  oled.setCursor(0, 0);
  oled.print("A0: "); oled.print(raw);
  oled.drawRect(0, 12, 128, 8, SSD1306_WHITE);
  oled.fillRect(0, 12, map(raw, 0, 1023, 0, 128), 8, SSD1306_WHITE);
  for (int x = 1; x < 128; x++)
    oled.drawLine(x - 1, 63 - history[x - 1], x, 63 - history[x], SSD1306_WHITE);
  oled.display();
  delay(50);
}
