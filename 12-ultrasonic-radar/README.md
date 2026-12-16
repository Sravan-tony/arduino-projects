# Ultrasonic RADAR with Live Plot

**Level:** Intermediate

A servo sweeps an HC-SR04 from 15° to 165° and streams `angle,distance` over serial. `radar_plot.py` (Python + matplotlib) draws a live polar radar screen. Replaces the MATLAB plotter from the course with a free tool.

## Components
- Arduino Uno
- HC-SR04
- SG90 servo
- PC with Python 3

## Wiring
- HC-SR04 TRIG→D10, ECHO→D11
- Servo→D12

## Libraries
- Servo (built in)
- Python: pyserial, matplotlib, numpy

## Files
- `12-ultrasonic-radar.ino`
- `radar_plot.py`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
