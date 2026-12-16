# Temperature & Humidity with DHT11

**Level:** Basic

Reads a DHT11, computes the heat index, and shows values on a 16x2 I2C LCD.

## Components
- Arduino Uno
- DHT11 sensor (or DHT22)
- 16x2 I2C LCD

## Wiring
- DHT DATA→D2 (10 kΩ pull-up to 5V if bare sensor)
- LCD SDA→A4, SCL→A5

## Libraries
- DHT sensor library (Adafruit)
- Adafruit Unified Sensor
- LiquidCrystal_I2C

## Files
- `16-dht11-temp-humidity.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
