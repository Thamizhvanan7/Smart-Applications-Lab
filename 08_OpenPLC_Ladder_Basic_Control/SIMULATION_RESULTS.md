# Simulation observation – Experiment 8

| START | STOP_OK | PERMISSIVE | Expected MOTOR |
|---:|---:|---:|---:|
| 0 | 1 | 1 | 0 (OFF) |
| 1 | 1 | 1 | 1 (ON, latched) |
| 0 | 1 | 1 | 1 (remains ON) |
| 0 | 0 | 1 | 0 (OFF) |
| 1 | 1 | 0 | 0 (OFF) |

**Expected observation:** START latches the motor when STOP is healthy and permissive is true. STOP activation or loss of permissive turns it OFF.

*STOP_OK in this table means the stop circuit is healthy (TRUE).*
