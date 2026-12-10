# Experiment 10 – PLC–microcontroller integration and I/O handshaking

## Aim
To demonstrate a digital handshake between a PLC-style command and a microcontroller task.

## Arduino pin assignment
- PLC_CMD → D4 input.
- MCU_READY → D16 output.
- MCU_DONE → D17 output.
- FAULT → D18 output (kept LOW during normal operation).

## Procedure
1. Create the Arduino/ESP32 circuit in Wokwi with command input and three status LEDs.
2. Paste `sketch.ino`.
3. Start simulation. READY should remain HIGH while waiting.
4. Apply PLC_CMD HIGH. The microcontroller waits for a simulated task interval and sets DONE HIGH.
5. Remove PLC_CMD. DONE returns LOW and READY remains HIGH.
6. In OpenPLC, reproduce the command/status variables using the signal table.

## Expected output
IDLE: READY=1, CMD=0, DONE=0. COMMAND: CMD=1. COMPLETE: DONE=1. CMD returns to 0: DONE clears and READY remains 1.

## Result
A simple command/ready/done handshake is prepared for simulator verification.

## Safety
Use appropriate isolation and voltage-level compatibility for real PLC wiring. Do not connect industrial I/O directly to a breadboard microcontroller without checking ratings.
