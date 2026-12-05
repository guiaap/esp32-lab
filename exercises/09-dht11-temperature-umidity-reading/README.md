# Exercise 09: DHT11 Temperature and Humidity Reading

This exercise demonstrates how to measure temperature and humidity using a DHT11 sensor connected to an ESP32 board.

The program collects readings at two-second intervals, calculates the arithmetic mean of every ten valid samples, and displays the results on the Serial Monitor.

Non-blocking timing is implemented using the `millis()` function instead of `delay()`.

## Components

- ESP32 DevKit V1
- DHT11 Sensor
- 10 kΩ Resistor (Pull-up)
- Jumper Wires
- Breadboard

## Concepts

- Digital Sensor Communication
- Temperature and Humidity Measurement
- Non-blocking Timing with `millis()`
- Periodic Data Sampling
- Sensor Reading Validation with `isnan()`
- Data Accumulation
- Arithmetic Mean Calculation
- Block Average Filtering
- Serial Communication