# Obstacle Avoidance Robot

**Level:** Intermediate

HC-SR04 on a servo scans ahead; when an obstacle is closer than 25 cm the robot stops, looks left and right, and turns toward the clearer side.

## Components
- Arduino Uno
- HC-SR04
- SG90 servo
- L298N
- 2WD chassis
- Battery pack

## Wiring
- HC-SR04 TRIG→A1, ECHO→A2
- Servo→D10
- L298N: ENA→D5, IN1→D6, IN2→D7, IN3→D8, IN4→D9, ENB→D3

## Libraries
- Servo (built in)

## Files
- `11-obstacle-avoidance-robot.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
