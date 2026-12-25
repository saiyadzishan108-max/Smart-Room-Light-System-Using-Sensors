Smart Room-Light System Using Sensors

Project Overview

The Smart Room-Light System is an Arduino-based automation project designed to control room lighting automatically according to surrounding light conditions and human movement.

This project uses an LDR sensor to detect light intensity and a PIR motion sensor to detect human movement. The Arduino Uno processes the sensor readings and controls an LED and buzzer accordingly.

Project Objectives

- To switch ON the room light when movement is detected in darkness.
- To keep the LED OFF in bright conditions.
- To activate a buzzer whenever movement is detected.
- To monitor sensor readings using the Serial Monitor.

Components Used

1. Arduino Uno R3
2. PIR Motion Sensor
3. LDR (Light Dependent Resistor)
4. LED
5. Buzzer
6. Breadboard
7. Jumper Wires
8. Resistor

Pin Connections

Component| Arduino Pin
LED| D13
Buzzer| D11
PIR Sensor| D5
LDR Sensor| A0

Working Principle

The PIR sensor detects human movement, while the LDR sensor measures the surrounding light intensity.

The Arduino checks both sensor values and controls the outputs according to the programmed conditions.

- Dark + Motion: LED ON and Buzzer ON.
- Bright + Motion: LED OFF and Buzzer ON.
- No Motion: LED OFF and Buzzer OFF.

The programmed LDR threshold is 500.

Software Used

- Tinkercad Circuits
- Arduino IDE
- GitHub

Simulation

The project was designed and simulated using Tinkercad Circuits.

Tinkercad Project Link:
https://www.tinkercad.com/things/53G3bvgSz6i-smart-room-light-system

Results

The simulation successfully demonstrates automatic lighting control and motion-based security alerting using an Arduino Uno, PIR sensor, and LDR sensor.

Author

Saiyad Zishan Tahirali

Project Type

Minor Project 02
