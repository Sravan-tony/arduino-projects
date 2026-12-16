# Industry Monitoring System (IoT / ThingSpeak)

**Level:** Intermediate

ESP8266 (NodeMCU) reads temperature/humidity (DHT11), gas level (MQ-2) and a flame sensor, uploads to ThingSpeak every 20 s, and raises a local alarm on gas or fire.

## Components
- NodeMCU ESP8266 (or ESP32 with pin changes)
- DHT11
- MQ-2 gas sensor
- Flame sensor
- Buzzer
- ThingSpeak account (free)

## Wiring
- DHT11→D4
- MQ-2 AO→A0
- Flame DO→D5 (LOW = flame)
- Buzzer→D6

## Libraries
- ESP8266 board package
- ThingSpeak (by MathWorks)
- DHT sensor library

## Files
- `25-iot-industry-monitor.ino`
- `secrets.example.h`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
