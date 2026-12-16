# DC Motor Speed Control with PWM

**Level:** Basic

A potentiometer sets motor speed via PWM through an L298N driver; a button reverses direction.

## Components
- Arduino Uno
- L298N motor driver
- DC motor
- 10 kΩ potentiometer
- Push button
- External 9–12 V supply

## Wiring
- L298N ENA→D9 (PWM), IN1→D7, IN2→D8
- Pot wiper→A0
- Button → D2 and GND
- Common GND between Arduino and motor supply

## Files
- `09-dc-motor-speed-control.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
