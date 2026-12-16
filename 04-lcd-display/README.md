# 16x2 LCD with and without I2C

**Level:** Basic

Two sketches: one drives a 16x2 HD44780 LCD in 4-bit parallel mode, the other through a PCF8574 I2C backpack.

## Components
- Arduino Uno
- 16x2 LCD
- 10 kΩ potentiometer (contrast)
- PCF8574 I2C backpack (for I2C version)

## Wiring
- Parallel: RS→12, E→11, D4→5, D5→4, D6→3, D7→2, RW→GND, V0→pot wiper
- I2C: SDA→A4, SCL→A5, VCC→5V, GND→GND

## Libraries
- LiquidCrystal (built in)
- LiquidCrystal_I2C by Frank de Brabander

## Files
- `parallel/parallel.ino`
- `i2c/i2c.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
