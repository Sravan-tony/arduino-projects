# Voltage, Current & Power Monitor

**Level:** Intermediate

Measures DC voltage with a resistor divider and current with an ACS712 hall sensor, then computes power and energy (Wh). Keep to low-voltage DC loads.

## Components
- Arduino Uno
- ACS712-5A module
- Voltage divider (30 kΩ / 7.5 kΩ, or 0–25 V sensor module)
- DC load (≤ 25 V)

## Wiring
- Divider output → A1
- ACS712 OUT → A0 (load current flows through IP+/IP-)

## Files
- `23-power-monitor.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
