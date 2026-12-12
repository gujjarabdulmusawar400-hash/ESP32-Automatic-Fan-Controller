# ESP32 Automatic Fan Controller

## Project Overview

This project demonstrates an automatic fan control system using an ESP32 microcontroller and a DHT22 temperature sensor.

The system monitors the surrounding temperature and automatically controls the fan indicator according to a predefined temperature threshold.

In this simulation, an LED represents the fan's ON/OFF status because a suitable DC motor and driver circuit are not available in the Wokwi setup.

The project was designed and tested using the Wokwi simulator.

## Wokwi Simulation

[Open ESP32 Automatic Fan Controller](https://wokwi.com/projects/483132285189395457)

## Components Used

- ESP32 DevKit C V4
- DHT22 Temperature and Humidity Sensor
- Red LED (Fan Status Indicator)
- 220Ω Resistor
- 10kΩ Pull-up Resistor
- Jumper Wires
- Wokwi Simulator

## Circuit Connections

| Component | ESP32 Connection |
|---|---|
| DHT22 VCC | 3V3 |
| DHT22 DATA | GPIO 2 |
| DHT22 GND | GND |
| LED Anode (+) | GPIO 4 through 220Ω resistor |
| LED Cathode (-) | GND |

A 10kΩ pull-up resistor is connected between the DHT22 DATA pin and 3V3.

## Working Principle

The system uses a temperature threshold of 30°C.

1. ESP32 initializes the DHT22 sensor.
2. The sensor measures the surrounding temperature.
3. ESP32 reads the temperature using `readTemperature()`.
4. The program checks whether the reading is valid using `isnan()`.
5. If temperature is greater than 30°C, the fan indicator LED turns ON.
6. If temperature is 30°C or below, the fan indicator LED turns OFF.
7. The system repeats the process every 2 seconds.

### Temperature Control Logic

| Temperature | Fan Indicator |
|---|---|
| Above 30°C | ON |
| 30°C or below | OFF |

## Circuit Diagram

![ESP32 Automatic Fan Controller Circuit](circuit%208.png)

## Simulation Result — Fan OFF

![ESP32 Automatic Fan Controller Fan OFF](simulation%208A.png)

## Simulation Result — Fan ON

![ESP32 Automatic Fan Controller Fan ON](simulation%208B.png)

## Programming Concepts Used

- C/C++ Programming
- ESP32 GPIO Configuration
- DHT22 Sensor
- External Libraries
- Object Creation
- `begin()`
- `readTemperature()`
- `isnan()`
- `pinMode()`
- `digitalWrite()`
- `if/else` Conditions
- Temperature Threshold
- Automatic Control Logic
- Serial Communication
- `delay()`

## Real-World Application

In a real automatic fan system, the ESP32 cannot directly power a DC fan through its GPIO pin.

A suitable transistor or MOSFET driver circuit, external power supply, and flyback diode (for a brushed DC motor) are required to control the actual fan safely.

## Learning Outcomes

Through this project, I learned:

- How to read temperature using a DHT22 sensor.
- How to implement threshold-based control.
- How to use conditional statements for automation.
- How to control an output based on sensor readings.
- How automatic temperature-based fan systems work.
- Why a driver circuit is required for controlling a real DC fan.

## Project Files

- `sketch.ino` — Main Arduino code
- `diagram.json` — Wokwi circuit configuration
- `circuit 8.png` — Circuit diagram screenshot
- `simulation 8A.png` — Fan OFF simulation screenshot
- `simulation 8B.png` — Fan ON simulation screenshot

## Author

Embedded Programming Project — ESP32 Series
