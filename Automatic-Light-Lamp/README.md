💡 Automatic Light Lamp Using Arduino
📌 Project Overview

This project is an Automatic Light Lamp built using an Arduino and a light sensor (LDR). The system automatically turns an LED lamp ON or OFF depending on the surrounding light intensity.

When the environment becomes dark, the lamp automatically turns ON. When sufficient light is detected, the lamp turns OFF.

This project demonstrates the use of analog sensors, digital output control, and basic automation using Arduino.

🎥 Project Demo

Watch the working demonstration of the project:

Video Link: https://youtu.be/2yMya3pAJ84

🛠️ Components Required
Arduino Uno (or compatible Arduino board)
LDR (Light Dependent Resistor)
LED / Lamp
Resistor
Breadboard
Jumper wires
⚙️ Working Principle
The LDR detects the surrounding light intensity.
Arduino reads the sensor value through analog pin A0.
If the sensor value is below 10, Arduino turns ON the lamp.
Otherwise, the lamp remains OFF.
The process repeats every 500 milliseconds.
🔌 Pin Connections
Component	Arduino Pin
LDR Sensor Output	A0
LED / Lamp	Digital Pin 8
Serial Monitor	9600 Baud Rate
💻 Source Code

The Arduino source code is available in the separate file:

📁 automatic_light_lamp.ino

🚀 Features
Automatic ON/OFF light control
Detects surrounding light intensity
Simple and low-cost implementation
Real-time sensor monitoring
Beginner-friendly Arduino project
🔮 Future Improvements
Adjust the light sensitivity threshold.
Use a relay module to control a higher-power lamp safely.
Add adjustable brightness using PWM.
Implement energy-saving features.
📚 Applications
Automatic street lights
Home automation
Garden lighting
Smart lighting systems
Energy-saving lighting solutions
👨‍💻 Author

Created as an Arduino-based electronics and automation project.

⭐ If you find this project interesting, consider giving this repository a star!
