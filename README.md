Optical Chlorophyll Estimator

Project Overview

The Optical Chlorophyll Estimator is an experimental Arduino-based project designed to explore how light interacts with green leaves.

The project uses red and infrared LEDs and a light-dependent resistor (LDR) to collect light intensity readings. Arduino processes the readings and calculates an experimental optical index.

Project Information

 Student: Sezim Satybekova
 Course: Electronic Components and Circuits
 Group: EEAIR-25
 Platform: Arduino Uno
 Programming Language: C++

Project Objective

The main objective is to build a simple optical system that demonstrates how different light sources produce different sensor readings when interacting with a green leaf.

The original concept is based on comparing red light (approximately 660 nm) and near-infrared light (approximately 880 nm) to explore the relationship between leaf optical properties and chlorophyll content.

Components Used

 Arduino Uno
 Red LED
 Infrared LED
 Light-dependent resistor (LDR)
 10 kΩ resistor
 220 Ω resistors
 16x2 LCD display
 Breadboard
 Jumper wires

Circuit Connections

Component	Arduino connection
LDR sensor	A0 voltage divider
Red LED	Digital pin 6
Infrared LED	Digital pin 7
LCD RS	Pin 12
LCD E	Pin 11
LCD D4	Pin 5
LCD D5	Pin 4
LCD D6	Pin 3
LCD D7	Pin 2

The LDR is connected as a voltage divider with a 10 kΩ resistor.

How It Works

1. Arduino activates the red LED.
2. The LDR detects the light and sends an analog signal to pin A0.
3. Arduino stores the red-light reading.
4. The red LED turns off and the infrared LED turns on.
5. The LDR takes a second reading.
6. Arduino calculates an experimental optical index.
7. The readings and calculated index are displayed on the LCD.

Calculation

The experimental index is calculated using:

Optical Index = Red Reading / (IR Reading + 1)

The additional 1 prevents division by zero.

Software

The project was programmed in C++ using the Arduino IDE.

The LiquidCrystal library is used to control the 16x2 LCD display.

The source code is available in:

code/chlorophyll_estimator.ino

Experimental Results

The prototype demonstrates that the LDR produces different analog readings under different lighting conditions.

The LCD displays:

 Red LED reading
 Infrared LED reading
 Experimental optical index

These readings are preliminary observations and are not calibrated measurements of chlorophyll concentration.

Limitations

The prototype uses an LDR instead of a specialized photodiode or separate wavelength-sensitive sensors.

An LDR responds to a broad range of light and cannot reliably distinguish red and near-infrared wavelengths.

Therefore, the calculated index is experimental and should not be interpreted as an accurate chlorophyll concentration or SPAD value.

Ambient light, sensor position, LED intensity, and the distance between components can also affect the readings.

Future Improvements

 Replace the LDR with a suitable photodiode or wavelength-sensitive sensors.
Use a more accurate optical measurement circuit.
 Improve ambient-light protection.
 Calibrate the system using a reference SPAD meter.
 Collect more measurements from different leaves.

Conclusion

This project demonstrates the basic principles of optical sensing, analog signal measurement, LED control, and Arduino-based data processing.

Although the prototype has limitations, it provides a foundation for developing a more accurate optical leaf-analysis system.

Project Demonstration Video
[CLICK HERE TO WATCH THE PROJECT VIDEO](https://drive.google.com/file/d/1W3LlDDUzCaaNyPAIzpAw12CFPRaqprK5/view)
