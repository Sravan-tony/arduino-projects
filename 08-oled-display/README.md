# OLED Display (SSD1306) Dashboard

**Level:** Basic

Drives a 128x64 I2C OLED: text, a live bar graph of an analog input, and a scrolling plot.

## Components
- Arduino Uno
- 0.96" SSD1306 I2C OLED
- 10 kΩ potentiometer

## Wiring
- OLED SDA→A4, SCL→A5, VCC→5V, GND→GND
- Pot wiper → A0

## Libraries
- Adafruit SSD1306
- Adafruit GFX

## Files
- `08-oled-display.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
