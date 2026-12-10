# Simulation observation – Experiment 3

| Test | Button | ADC (12-bit) | Scaled PWM | LED |
|---|---|---:|---:|---|
| 1 | Released | 0 | 0 (output disabled) | OFF |
| 2 | Pressed | 2048 | 127 | Medium brightness |
| 3 | Pressed | 4095 | 255 | Full brightness |

**Expected observation:** Button released keeps LED OFF. When pressed, LED brightness follows the potentiometer.

*Values are representative points across the 0–4095 ADC range, not recorded simulator output.*
