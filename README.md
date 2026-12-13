# Arduino-Based Gas Detection System

An Arduino-based educational prototype integrating gas sensing,
automated ventilation, visual indicators, audible alerts,
and Bluetooth communication.

## 🎥 Project Demonstration

[Watch the prototype demonstration](demo.mp4)

## Overview

This project was developed to explore embedded systems,
microcontroller programming, sensor integration,
and hardware automation.

The system continuously monitors analog sensor readings
and triggers multiple outputs when a predefined threshold
is exceeded.

## Features

- Continuous gas sensor monitoring
- Automatic ventilation fan activation
- PWM-based buzzer control
- Visual LED indicators
- Bluetooth notifications using HC-05
- Serial monitoring

## Hardware Components

| Component | Purpose |
|-----------|---------|
| Arduino | Main microcontroller |
| MQ-Series Sensor | Gas sensing |
| HC-05 | Bluetooth communication |
| DC Fan | Ventilation |
| Motor Driver | Fan control |
| Buzzer | Audible alerts |
| LEDs | Visual indicators |
| Breadboard | Circuit prototyping |

## Technologies

- Arduino IDE
- C++
- Embedded Systems
- SoftwareSerial
- PWM Control
- Analog Signal Reading

## System Behavior

| Condition | Green LED | Red LED | Buzzer | Fan |
|-----------|-----------|---------|--------|-----|
| Below or at threshold | ON | OFF | OFF | OFF |
| Above threshold | OFF | Flashing | ON | ON |

## Source Code

[View Arduino Source Code](GasDetection.ino)

## Learning Outcomes

- Microcontroller programming
- Hardware and software integration
- Sensor data acquisition
- Bluetooth communication
- Automated control systems
- Circuit prototyping and debugging

## Limitations

This is an experimental educational prototype.
The sensor threshold is uncalibrated.
It is not designed for safety-critical applications.

## Author

**Abdelmalek Khadraoui**

Developed in 2025.

[LinkedIn](https://www.linkedin.com/in/abdelmalek-khadraoui/)
