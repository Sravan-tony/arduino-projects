#include <DHT.h>
#include <LiquidCrystal_I2C.h>

DHT dht(2, DHT11);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  dht.begin();
  lcd.init(); lcd.backlight();
}

void loop() {
  delay(2000);                       // DHT11 max 0.5 Hz
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  if (isnan(h) || isnan(t)) { lcd.clear(); lcd.print("Sensor error"); return; }
  float hi = dht.computeHeatIndex(t, h, false);

  lcd.clear();
  lcd.print("T:"); lcd.print(t, 1); lcd.print("C H:"); lcd.print(h, 0); lcd.print("%");
  lcd.setCursor(0, 1);
  lcd.print("Feels: "); lcd.print(hi, 1); lcd.print("C");
  Serial.print(t); Serial.print(','); Serial.print(h); Serial.print(','); Serial.println(hi);
}
