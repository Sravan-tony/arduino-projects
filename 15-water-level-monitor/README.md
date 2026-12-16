# Water Level Detection (Internal & External ADC)

**Level:** Intermediate

Two variants: (a) resistive water-level probe on the Uno's 10-bit ADC, (b) the same probe on an ADS1115 16-bit external ADC for finer resolution. Both map to percentage and drive a pump relay.

## Components
- Arduino Uno
- Water level sensor strip (or float/resistive probe)
- ADS1115 module (external ADC version)
- Relay + small pump

## Wiring
- Internal: sensor S→A0
- External: ADS1115 SDA→A4, SCL→A5, sensor S→ADS A0
- Relay IN → D7

## Libraries
- Adafruit ADS1X15 (external version)

## Files
- `internal_adc/internal_adc.ino`
- `external_adc/external_adc.ino`

## How to run
1. Open the `.ino` file in Arduino IDE (or `arduino-cli`).
2. Install the libraries listed above via *Library Manager*.
3. Select your board and port, then upload.
4. Open Serial Monitor at the baud rate set in `Serial.begin(...)`.
