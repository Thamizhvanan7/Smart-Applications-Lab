# Experiment 5 – Ultrasonic distance and proximity/object detection

## Aim
To measure distance using an HC-SR04 sensor and switch an LED when an object is within a threshold.

## Components
Arduino Uno, HC-SR04 ultrasonic sensor, LED and 220 Ω resistor.

## Connections
- TRIG → D9.
- ECHO → D10.
- VCC → 5 V; GND → GND.
- LED: D8 → resistor → LED → GND.

## Procedure
1. Create the Arduino Uno + HC-SR04 circuit in Wokwi.
2. Paste `sketch.ino` and start simulation.
3. Change the simulated target distance.
4. Observe distance in Serial Monitor and LED state.

## Expected output
Distance ≤ 20 cm: LED ON. Distance > 20 cm: LED OFF.

## Result
Ultrasonic time-of-flight distance measurement and threshold detection are demonstrated.
