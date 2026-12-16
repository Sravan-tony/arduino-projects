# Keypad Password Lock with LCD

**Level:** Intermediate

4x4 matrix keypad entry with masked display on an I2C LCD. `#` submits, `*` clears. Correct code energises a solenoid-lock relay for 5 s; 3 wrong attempts lock out for 30 s.

## Components
- Arduino Uno
- 4x4 membrane keypad
- 16x2 I2C LCD
- Relay + 12 V solenoid lock
- Buzzer

## Wiring
- Keypad rows→D9,D8,D7,D6, cols→D5,D4,D3,D2
- LCD SDA→A4, SCL→A5
- Relay→A0, Buzzer→A1

## Libraries
- Keypad by Mark Stanley
- LiquidCrystal_I2C

## Files
- `19-keypad-password-lock.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
