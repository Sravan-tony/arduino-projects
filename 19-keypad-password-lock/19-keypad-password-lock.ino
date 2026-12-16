#include <Keypad.h>
#include <LiquidCrystal_I2C.h>

const byte ROWS = 4, COLS = 4;
char keys[ROWS][COLS] = {
  {'1','2','3','A'}, {'4','5','6','B'}, {'7','8','9','C'}, {'*','0','#','D'}
};
byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3, 2};
Keypad pad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);
LiquidCrystal_I2C lcd(0x27, 16, 2);

const uint8_t RELAY = A0, BUZZER = A1;
const char PASSWORD[] = "2580";
String entry;
uint8_t failures = 0;

void prompt() { lcd.clear(); lcd.print("Enter code:"); lcd.setCursor(0, 1); }

void setup() {
  pinMode(RELAY, OUTPUT); pinMode(BUZZER, OUTPUT);
  lcd.init(); lcd.backlight();
  prompt();
}

void loop() {
  char k = pad.getKey();
  if (!k) return;
  tone(BUZZER, 2000, 30);

  if (k == '*') { entry = ""; prompt(); return; }
  if (k != '#') {
    if (entry.length() < 8) { entry += k; lcd.print('*'); }
    return;
  }

  lcd.clear();
  if (entry == PASSWORD) {
    failures = 0;
    lcd.print("Access granted");
    digitalWrite(RELAY, HIGH); delay(5000); digitalWrite(RELAY, LOW);
  } else {
    lcd.print("Wrong code");
    tone(BUZZER, 400, 600);
    delay(1000);
    if (++failures >= 3) {
      for (int s = 30; s > 0; s--) {
        lcd.clear(); lcd.print("Locked out"); lcd.setCursor(0, 1);
        lcd.print(s); lcd.print(" s"); delay(1000);
      }
      failures = 0;
    }
  }
  entry = "";
  prompt();
}
