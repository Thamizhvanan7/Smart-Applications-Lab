# Experiment 1 – OpenPLC installation, project creation and I/O mapping

## Aim
To create a basic OpenPLC project and verify that a digital input controls a digital output.

## Software
OpenPLC Editor and OpenPLC Runtime.

## I/O mapping
- `Test_Input`: BOOL input, `%IX0.0`
- `Test_LED`: BOOL output, `%QX0.0`

## Procedure
1. Install and open OpenPLC Editor and Runtime.
2. Create a new project using Structured Text or Ladder Logic.
3. Declare the input and output variables using the selected target's mapping.
4. Enter the program from `main.st`.
5. Build/compile and run it on the OpenPLC Runtime.
6. Toggle the input in the runtime/simulator and observe the output.

## Expected output
- Input OFF → output OFF.
- Input ON → output ON.

## Result
The basic digital I/O mapping logic is prepared. Confirm the two states in OpenPLC Runtime and add your runtime screenshot.
