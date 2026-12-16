#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Common addresses: 0x27 or 0x3F. Run an I2C scanner if unsure.
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.print("I2C LCD ready");
}

void loop() {
  lcd.setCursor(0, 1);
  lcd.print("Uptime: ");
  lcd.print(millis() / 1000);
  lcd.print("s   ");
  delay(250);
}
