# Water Quality Measurement (pH)

**Level:** Intermediate

Reads an analog pH probe board (PH-4502C / SEN0161), applies two-point calibration, averages readings, and classifies water as acidic / safe / alkaline.

## Components
- Arduino Uno
- Analog pH sensor kit with probe
- pH 4.0 and 7.0 buffer solutions for calibration

## Wiring
- pH board Po → A0, V+ → 5V, G → GND

## Files
- `17-water-quality-ph.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
