# Motion Detection with IR and PIR Sensors

**Level:** Basic

PIR sensor detects human movement in a room; IR obstacle sensor detects near objects. Each triggers its own LED and a serial log.

## Components
- Arduino Uno
- HC-SR501 PIR sensor
- IR obstacle sensor (FC-51)
- 2 LEDs
- Buzzer

## Wiring
- PIR OUT → D2
- IR OUT → D3 (active LOW)
- LEDs → D5, D6
- Buzzer → D8

## Files
- `06-motion-detection-ir-pir.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
