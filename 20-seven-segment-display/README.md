# 7-Segment Display Counter

**Level:** Basic

Drives a single common-cathode 7-segment digit directly from GPIO and counts 0–9 with a button increment.

## Components
- Arduino Uno
- Common-cathode 7-segment display
- 8 × 220 Ω resistors
- Push button

## Wiring
- Segments a..g → D2..D8 (each through 220 Ω), DP→D9, common → GND
- Button → A0 and GND

## Files
- `20-seven-segment-display.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
