# Experiment 8 – OpenPLC ladder logic for basic control

## Aim
To implement a Start/Stop latch and permissive interlock in OpenPLC.

## I/O mapping
- START: `%IX0.0`
- STOP: `%IX0.1` (healthy = TRUE; use NC logic in the rung)
- PERMISSIVE: `%IX0.2`
- MOTOR: `%QX0.0`

## Logic
Motor runs when START is pressed and STOP is healthy. The motor remains latched through its own seal-in contact. The permissive must also be true. STOP or loss of permissive turns the output OFF.

## Procedure
1. Create the variables in OpenPLC.
2. Build the seal-in rung using STOP, START and MOTOR contact.
3. Add the permissive condition in series with the motor enable.
4. Compile/run and test START, STOP and PERMISSIVE states.

## Expected output
START while STOP is healthy and PERMISSIVE is true → MOTOR ON and latched. STOP activated or PERMISSIVE false → MOTOR OFF.

## Result
The start/stop latch and permissive logic are described for OpenPLC simulator verification.
