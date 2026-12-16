# Laser Beam Security Trap

**Level:** Basic

A laser shines on an LDR. When something breaks the beam the analog reading drops below a threshold and the buzzer sounds. Works as a rat trap trigger or intruder alarm.

## Components
- Arduino Uno
- KY-008 laser module
- LDR + 10 kΩ resistor
- Active buzzer
- Optional: servo to close a trap door

## Wiring
- Laser S → D7, - → GND
- LDR between 5V and A0; 10 kΩ from A0 to GND
- Buzzer + → D8, - → GND
- Servo signal → D9 (optional)

## Libraries
- Servo (built in)

## Files
- `02-laser-security-trap.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
