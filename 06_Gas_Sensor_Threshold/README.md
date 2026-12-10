# Experiment 6 – Gas sensor monitoring and threshold indication

## Aim
To read the analog output of an MQ-series sensor and generate an LED/buzzer alarm above a selected threshold.

## Components
Arduino Uno, MQ-2/MQ-135 module, LED, 220 Ω resistor and buzzer.

## Connections
- Sensor AO → A0; VCC and GND as specified by module.
- LED: D8 → resistor → LED → GND.
- Buzzer signal → D9; buzzer GND → GND.

## Procedure
1. Build the circuit in Wokwi if the MQ sensor model is available; otherwise use an analog potentiometer to emulate the sensor output.
2. Paste `sketch.ino` and start simulation.
3. Observe the raw ADC value in Serial Monitor.
4. Change the analog input and check the alarm response.

## Expected output
Raw value below 450: alarm OFF. Value at/above 450: LED and buzzer ON.

## Result
Analog sensor acquisition and threshold alarm logic are demonstrated.

## Note
MQ raw ADC readings are not calibrated ppm values. A simulator potentiometer is only a signal emulator, not a gas sensor.
