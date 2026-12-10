# Experiment 3 – ESP32 digital/analog I/O and PWM fundamentals

## Aim
To configure ESP32 GPIO, read an analog input and control LED brightness using PWM.

## Components
ESP32 DevKit, LED, 220–330 Ω resistor, push button and 10 kΩ potentiometer.

## Connections
- LED: GPIO 2 → resistor → LED → GND.
- Button: GPIO 4 → button → GND (`INPUT_PULLUP`).
- Potentiometer wiper → GPIO 34; outer pins → 3.3 V and GND.

## Procedure
1. Select ESP32 in Wokwi.
2. Connect the circuit and paste `sketch.ino`.
3. Start simulation and open Serial Monitor at 115200 baud.
4. Press the button and rotate the potentiometer.
5. Observe ADC and PWM readings.

## Expected output
Button released: LED OFF. Button pressed: LED brightness follows the potentiometer.

## Result
ESP32 GPIO, ADC and PWM operation are demonstrated in simulation.
