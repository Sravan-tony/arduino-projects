# Brain-Controlled Robot (EEG Attention)

**Level:** Advanced

Parses the NeuroSky ThinkGear packet stream (used by Brainsense / MindWave headsets) arriving over an HC-05 paired to the headset. When attention crosses a threshold the robot drives forward; signal quality is checked before acting.

## Components
- Arduino Uno
- Brainsense / NeuroSky MindWave EEG headset
- HC-05 configured as master, bound to headset MAC, 57600 baud
- L298N
- 2WD chassis

## Wiring
- HC-05 TX → D0 (hardware RX; disconnect while uploading)
- L298N: ENA→D5, IN1→D6, IN2→D7, IN3→D8, IN4→D9, ENB→D3
- LED → D13 shows poor signal

## Files
- `13-brain-controlled-robot.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
