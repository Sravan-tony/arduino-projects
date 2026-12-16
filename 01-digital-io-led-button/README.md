# Digital I/O: Button-Controlled LED

**Level:** Basic

Reads a push button with the internal pull-up and toggles an LED on each press, with software debounce.

## Components
- Arduino Uno
- LED + 220 Ω resistor
- Push button

## Wiring
- LED anode → D13 via 220 Ω, cathode → GND
- Button: one leg → D2, other leg → GND

## Files
- `01-digital-io-led-button.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
