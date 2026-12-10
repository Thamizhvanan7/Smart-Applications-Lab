# Experiment 2 – Arduino digital and analog I/O programming

## Aim
To read a push button, control an LED, read a potentiometer and vary LED brightness using PWM.

## Components
Arduino Uno, LED, 220 Ω resistor, push button, 10 kΩ potentiometer and jumper wires.

## Connections
- LED: D8 → 220 Ω resistor → LED anode; cathode → GND.
- Button: D2 → button → GND (uses `INPUT_PULLUP`).
- Potentiometer: outer pins → 5 V and GND; wiper → A0.
- PWM LED: D9 → 220 Ω resistor → LED → GND.

## Procedure
1. Build the circuit in Wokwi using Arduino Uno.
2. Paste `sketch.ino` into the sketch editor.
3. Start simulation and open Serial Monitor at 115200 baud.
4. Press the button and rotate the potentiometer.
5. Observe button-controlled LED, ADC reading and PWM value.

## Expected output
Button pressed: D8 LED ON. Potentiometer rotation changes ADC and PWM LED brightness.

## Result
Digital input/output, ADC reading and PWM control are demonstrated after running the simulation.
