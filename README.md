# Smart Applications Laboratory – 10 Experiments

**Course:** Smart Applications  
**Department:** Mechanical Engineering  
**Institution:** Saveetha Engineering College

This repository contains simulation-ready programs and experiment records based on the *Smart Applications Laboratory Manual*.

## Experiments included
1. OpenPLC installation, project creation and I/O mapping
2. Arduino digital and analog I/O programming
3. ESP32 digital/analog I/O and PWM fundamentals
4. Temperature and humidity monitoring using DHT11
5. Ultrasonic distance and object detection
6. Gas sensor monitoring and threshold indication
7. Relay, servo and stepper motor control
8. OpenPLC ladder logic for basic control
9. OpenPLC timers and counters
10. PLC–microcontroller integration and I/O handshaking

## Software
- OpenPLC Editor/Runtime: https://openplcproject.com/
- Wokwi simulator: https://wokwi.com/
- Arduino IDE: https://www.arduino.cc/en/software

## How to use
- For Arduino/ESP32 experiments, open the `.ino` file in Arduino IDE or create a matching circuit in Wokwi and paste the sketch.
- For OpenPLC experiments, create a project in OpenPLC Editor and use the `.st` Structured Text file or reproduce the ladder logic described in the experiment record.
- Follow each folder's `README.md` for wiring, procedure and expected output.
- Run every simulation yourself and add screenshots of the circuit and output to the relevant `screenshots/` folder. Do not label an untested program as a verified simulation.

## Important notes
- Wokwi is used for the microcontroller simulations. OpenPLC Editor/Runtime is used for PLC experiments.
- Wokwi component availability can vary. If a particular gas sensor or actuator is unavailable in your selected Wokwi workspace, use the listed alternative input/control demonstration or the physical lab kit.
- ESP32 GPIO is 3.3 V only. Never connect a 5 V ECHO signal directly to an ESP32 input; use a voltage divider/level shifter.
- Do not connect motors or relay coils directly to GPIO pins. Use suitable driver modules and supplies.
- MQ-series sensor raw readings are relative readings, not calibrated gas concentration in ppm.

## Suggested screenshot names
For each experiment, save:
- `screenshots/circuit.png`
- `screenshots/output.png`

## Source
Prepared with reference to the Smart Applications Laboratory Manual, Experiment Index and Experiments 1–10 (manual pages 5–49).
