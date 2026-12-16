# Temperature Monitoring System (LM35)

**Level:** Basic

Reads an LM35 analog temperature sensor, averages samples, prints °C, and switches a fan relay above a set point with hysteresis.

## Components
- Arduino Uno
- LM35 sensor
- Relay module + DC fan (or LED)

## Wiring
- LM35: +Vs→5V, Vout→A0, GND→GND
- Relay IN → D7

## Files
- `07-temperature-monitor.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
