# Servo Motor Control

**Level:** Basic

Positions an SG90 servo from a potentiometer, or from serial commands like `90` (angle in degrees).

## Components
- Arduino Uno
- SG90 servo
- 10 kΩ potentiometer

## Wiring
- Servo signal→D9, VCC→5V, GND→GND
- Pot wiper→A0

## Libraries
- Servo (built in)

## Files
- `21-servo-control.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
