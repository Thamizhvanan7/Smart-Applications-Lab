# Experiment 4 – Temperature and humidity monitoring using DHT11

## Aim
To interface a DHT11 sensor with a microcontroller and display temperature and humidity.

## Components
Arduino Uno, DHT11 sensor/module, LED and 220 Ω resistor.

## Connections
- DHT11 VCC → module-rated supply.
- DHT11 DATA → D7.
- DHT11 GND → GND.
- Alarm LED: D8 → resistor → LED → GND.

## Procedure
1. Create an Arduino Uno circuit in Wokwi and add a DHT22/DHT11-compatible sensor.
2. Add the DHT library if required by the simulator.
3. Paste `sketch.ino`, start simulation and open Serial Monitor.
4. Change the simulated temperature/humidity values.
5. Observe the LED threshold response.

## Expected output
Temperature and humidity are printed. LED turns ON at or above 30 °C.

## Result
Temperature/humidity acquisition and threshold indication are demonstrated after simulation.
