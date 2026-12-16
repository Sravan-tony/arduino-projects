# Water Flow Detection (YF-S201)

**Level:** Intermediate

Counts hall-effect pulses from a YF-S201 flow sensor with an interrupt, computes L/min and total litres (Q = F / 7.5).

## Components
- Arduino Uno
- YF-S201 water flow sensor
- Optional: 16x2 I2C LCD

## Wiring
- Sensor red→5V, black→GND, yellow→D2 (interrupt 0)

## Files
- `18-water-flow-meter.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
