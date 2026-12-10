# Simulation observation – Experiment 7

| Stage | Button / action | Relay | Servo position | Stepper |
|---|---|---|---:|---|
| 1 | Idle | OFF | 0° | Stopped |
| 2 | Button pressed | ON | 90° | Rotates 256 steps |
| 3 | Return sequence | OFF | 0° | Returns 256 steps |

**Expected observation:** Button press starts the actuator sequence. Relay changes state, servo moves to 90°, stepper rotates, then the actuators return to their initial state.

*Confirm the relay's active-HIGH/active-LOW behavior and the motor driver's wiring in the selected simulator.*
