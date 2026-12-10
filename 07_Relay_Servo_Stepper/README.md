# Experiment 7 – Relay, servo and stepper motor control

## Aim
To control a relay, servo motor and stepper motor using Arduino.

## Components
Arduino Uno, relay module, SG90 servo, 28BYJ-48 stepper motor and ULN2003 driver.

## Connections
- Relay IN → D7.
- Servo signal → D9; servo power as specified.
- ULN2003 IN1–IN4 → D2–D5.
- Use a suitable separate motor supply and common reference as required.

## Procedure
1. Build the actuator circuit in Wokwi (or use the physical trainer if a component is unavailable).
2. Paste `sketch.ino`.
3. Start simulation and press the button on D6.
4. Observe relay state, servo movement and stepper rotation.

## Expected output
Button press → relay changes state → servo moves to 90° → stepper rotates and returns → servo returns to 0°.

## Result
Relay, servo and stepper control logic is prepared for simulator verification.
