# Li-Fi Data Transmission

**Level:** Advanced

Sends text through visible light. The transmitter blinks an LED using UART-style framing (start bit, 8 data bits, stop bit) at a fixed bit time; the receiver samples an LDR / solar cell and decodes the bytes.

## Components
- 2 × Arduino Uno
- Bright white LED + 220 Ω (or LED + transistor for a lamp)
- LDR + 10 kΩ, or small solar cell
- Tube/shroud to block ambient light

## Wiring
- TX: LED → D8
- RX: LDR from 5V to A0, 10 kΩ A0 to GND

## Files
- `transmitter/transmitter.ino`
- `receiver/receiver.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
