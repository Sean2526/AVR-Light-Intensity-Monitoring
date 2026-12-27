# AVR-Based Light Level Detection and Monitoring System

1. Project Overview

This project demonstrates light level detection using an LDR (Light Dependent Resistor) interfaced with an AVR microcontroller.

The system monitors ambient light intensity and responds automatically based on predefined light threshold conditions. When the surrounding light level decreases, the microcontroller can activate an LED.

A 16×2 LCD display is included for visual monitoring.

2. Project Objectives

- Detect ambient light intensity using an LDR sensor.
- Interface the LDR with an AVR microcontroller.
- Monitor changes in light intensity.
- Implement automatic LED control based on light conditions.
- Understand sensor interfacing and ADC-based monitoring.

3. Hardware Components

| Component | Purpose |
|---|---|
| ATmega328P AVR Microcontroller | Main controller |
| LDR Sensor | Light detection |
| 1 kΩ Resistor | Voltage divider |
| LED | Visual indication |
| 16×2 LCD Display | Display interface |
| 10 kΩ Potentiometer | LCD contrast adjustment |
| Breadboard | Circuit connections |
| Jumper Wires | Hardware interfacing |
| 5V DC Supply | Power supply |

4. Software Requirements

- Embedded C
- AVR Programming Environment
- AVR Microcontroller Programming Tools

5. Working Principle

1. The LDR detects the surrounding light intensity.
2. Its resistance changes according to the amount of incident light.
3. The voltage divider converts the resistance variation into a corresponding voltage variation.
4. The AVR microcontroller processes the sensor signal.
5. Based on predefined threshold conditions, the system controls the LED.
6. The LCD provides a visual interface for monitoring.

6. Applications

- Automatic Street Lighting
- Smart Home Lighting Systems
- Daylight-Based Lighting Control
- Energy-Saving Systems
- Automatic Lighting Applications

7. Project Conclusion

The project successfully demonstrates the interfacing of an LDR sensor with an AVR microcontroller for ambient light monitoring.

It provides practical experience in embedded C programming, sensor interfacing, microcontroller operation and automated LED control.

The system can be further expanded into smart lighting and other automated applications.

8. Project Presentation

The complete project presentation is available here:

[View Project Presentation](Sean_Presentation.pptx)

---

Project Domain: Embedded Systems

Microcontroller: ATmega328P

Programming Language: Embedded C

Project Author: Sean Parmar
