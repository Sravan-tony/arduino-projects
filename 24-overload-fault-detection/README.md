# Electrical Overload Fault Detection

**Level:** Intermediate

Monitors load current with an ACS712. If current exceeds the limit for longer than a short grace period, the relay trips (like an MCB), a buzzer sounds, and the system stays latched until the reset button is pressed.

## Components
- Arduino Uno
- ACS712 module
- Relay module
- Buzzer
- Push button (reset)
- Low-voltage DC load

## Wiring
- ACS712 OUT→A0
- Relay IN→D7 (load supply through NO contact)
- Buzzer→D8
- Reset button→D2 and GND

## Files
- `24-overload-fault-detection.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
