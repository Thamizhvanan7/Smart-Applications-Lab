# Simulation observation – Experiment 9

| Test | Input condition | Expected output |
|---|---|---|
| 1 | START becomes TRUE; elapsed time 2 s | DELAYED_OUT = OFF |
| 2 | START remains TRUE; elapsed time reaches 5 s | DELAYED_OUT = ON |
| 3 | SENSOR receives 9 rising-edge pulses | FULL = OFF; CV = 9 |
| 4 | SENSOR receives 10th rising-edge pulse | FULL = ON; CV = 10 |
| 5 | RESET becomes TRUE | Counter resets to 0; FULL = OFF |

**Expected observation:** TON activates after its 5-second preset. CTU reaches its preset of 10 after ten valid rising edges.

*Use rising-edge pulses; holding SENSOR continuously should not be counted as ten separate events.*
