# Ultrasonic Distance Meter

**Level:** Basic

Measures distance with an HC-SR04 (temperature-compensated speed of sound), filters with a median of 5, and shows it on an I2C LCD.

## Components
- Arduino Uno
- HC-SR04
- 16x2 I2C LCD

## Wiring
- TRIG→D9, ECHO→D10
- LCD SDA→A4, SCL→A5

## Libraries
- LiquidCrystal_I2C

## Files
- `14-ultrasonic-distance-meter.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
