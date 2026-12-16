# Stepper Motor Control (28BYJ-48)

**Level:** Basic

Drives a 28BYJ-48 through a ULN2003 board: full revolutions both ways, then follows serial commands like `+512` / `-2048` steps.

## Components
- Arduino Uno
- 28BYJ-48 stepper + ULN2003 driver
- 5 V supply

## Wiring
- ULN2003 IN1→D8, IN2→D9, IN3→D10, IN4→D11

## Libraries
- Stepper (built in)

## Files
- `22-stepper-motor-control.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
