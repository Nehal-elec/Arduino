💡 Potentiometer Controlled LED Brightness | Arduino
📌 About the Project

This is a beginner-friendly Arduino project in which an LED's brightness is controlled using a potentiometer.

By rotating the potentiometer, the LED brightness increases or decreases smoothly.

🛠️ Components Used
Arduino Uno
Potentiometer
LED
220Ω Resistor
Breadboard
Jumper Wires
⚙️ Working Principle
The potentiometer provides an analog input to Arduino through pin A0.
Arduino reads the analog value using analogRead().
The input value (0–1023) is converted into a PWM range (0–255).
analogWrite() controls the LED brightness through pin 9.
🔌 Pin Connections
Potentiometer middle pin → A0
Potentiometer side pins → 5V and GND
LED positive leg → Pin 9 (through 220Ω resistor)
LED negative leg → GND
🎥 Project Demonstration

A video demonstration of this project is available separately. Watch the video to see how rotating the potentiometer changes the LED brightness in real time.
https://youtu.be/8ogAENWDNkc

📚 Concepts Learned
Analog Input
PWM (Pulse Width Modulation)
Arduino Programming
LED Brightness Control
Basic Electronics
🎯 Project Goal

To understand how analog inputs and PWM outputs work in Arduino by building a simple LED brightness control system.

Built with curiosity and Arduino! 🚀
