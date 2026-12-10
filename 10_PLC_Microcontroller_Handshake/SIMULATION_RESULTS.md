# Simulation observation – Experiment 10

| Stage | PLC_CMD | MCU_READY | MCU_DONE | FAULT |
|---|---:|---:|---:|---:|
| Idle / waiting | 0 | 1 | 0 | 0 |
| Command received | 1 | 1 | 0 | 0 |
| Task completed (after ~2 s) | 1 | 1 | 1 | 0 |
| Command removed | 0 | 1 | 0 | 0 |

**Expected observation:** The microcontroller indicates READY while waiting. When CMD is received, it performs the simulated task and asserts DONE. Removing CMD clears DONE.

*These are expected logic states based on the program sequence, not captured hardware or simulator results.*
