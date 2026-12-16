# Mobile-Controlled Light over Bluetooth

**Level:** Basic

An HC-05 module receives single-character commands from any Bluetooth serial terminal app and switches a relay or LED.

## Components
- Arduino Uno
- HC-05 Bluetooth module
- 1-channel relay module or LED
- 1 kΩ + 2 kΩ resistors (level shift for HC-05 RX)

## Wiring
- HC-05 TX → D10 (SoftwareSerial RX)
- HC-05 RX → D11 through 1 kΩ/2 kΩ divider
- Relay IN → D7

## Libraries
- SoftwareSerial (built in)

## Files
- `03-bluetooth-light-control.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
