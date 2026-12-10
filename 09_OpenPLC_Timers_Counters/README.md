# Experiment 9 – OpenPLC timers and counters

## Aim
To use an on-delay timer and an up-counter for delayed actuation and production counting.

## I/O mapping
- START: `%IX0.0`
- RESET: `%IX0.1`
- SENSOR: `%IX0.2`
- DELAYED_OUT: `%QX0.0`
- FULL: `%QX0.1`

## Procedure
1. Create the variables and TON/CTU function blocks in OpenPLC.
2. Set TON preset time to 5 seconds.
3. Set CTU preset value to 10.
4. Apply START and observe the delayed output.
5. Pulse SENSOR ten times and observe FULL.
6. Activate RESET to clear the count.

## Expected output
START ON continuously for 5 s → DELAYED_OUT ON. Ten rising-edge SENSOR pulses → FULL ON. RESET → counter returns to zero.

## Result
Timer and counter logic is prepared for verification in OpenPLC Runtime.
