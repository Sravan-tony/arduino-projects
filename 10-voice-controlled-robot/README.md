# Voice-Controlled Robot via Bluetooth

**Level:** Intermediate

A 2-wheel robot driven by spoken commands. A phone app (any 'BT voice control' app) converts speech to text and sends it over HC-05; the sketch parses words like forward / back / left / right / stop.

## Components
- Arduino Uno
- HC-05
- L298N
- 2WD robot chassis with 2 DC motors
- Battery pack 7.4 V

## Wiring
- HC-05 TX→D10, RX→D11 (via divider)
- L298N: ENA→D5, IN1→D6, IN2→D7, IN3→D8, IN4→D9, ENB→D3

## Libraries
- SoftwareSerial (built in)

## Files
- `10-voice-controlled-robot.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
