# RFID Access Control

**Level:** Intermediate

Reads MIFARE cards with an RC522 reader, compares the UID against an allow-list, and grants (green LED + servo unlock) or denies (red LED + buzzer).

## Components
- Arduino Uno
- MFRC522 RFID reader (3.3 V!)
- MIFARE cards/tags
- Green + red LEDs
- Buzzer
- SG90 servo

## Wiring
- RC522: SDA→D10, SCK→D13, MOSI→D11, MISO→D12, RST→D9, 3.3V→3.3V, GND→GND
- Green LED→D5, Red LED→D4, Buzzer→D8, Servo→D6

## Libraries
- MFRC522 by GithubCommunity
- Servo (built in)

## Files
- `05-rfid-access-control.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
