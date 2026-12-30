# Sensor and Actuator – Automatic Light System

## Project Overview
This project is an automatic light control system using an LDR (Light Dependent Resistor) sensor and an Arduino Uno. It detects light intensity and controls an LED based on the sensor reading.

## Components Used
- Arduino Uno
- LDR Photoresistor Sensor Module
- LED
- 220 Ohm Resistor
- Wokwi Simulator

## Working Principle
The LDR sensor measures the surrounding light intensity and sends an analog reading to the Arduino Uno.

The Arduino reads the sensor value every 500 milliseconds.

- If the sensor value is below 500, the LED turns ON.
- If the sensor value is 500 or above, the LED turns OFF.

## Features
- Periodic sensor reading
- Automatic LED control
- Real-time sensor monitoring
- Simulation using Wokwi

## Pin Connections
- LDR VCC → Arduino 5V
- LDR GND → Arduino GND
- LDR AO → Arduino A0
- LED → Arduino D8 through 220 Ohm resistor
- LED other terminal → Arduino GND

## Simulation
The project was tested using the Wokwi Arduino Simulator.

## Wiring Diagram
See wiring.png in this repository.

## Source Code
See sketch.ino in this repository.

## Author
Varun

## Conclusion
This project demonstrates how a sensor can be used to control an output device automatically using an Arduino Uno.
