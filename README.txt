Arduino Keypad-Based Door Lock System
📌 Project Overview

This project demonstrates a secure door lock system using an Arduino Uno, 4x4 keypad, I2C LCD, and a servo motor.
The system allows users to enter a password via the keypad. If the password is correct, the servo motor unlocks the door; otherwise, access is denied.

This project is ideal for embedded systems, IoT basics, and Arduino mini-projects.

🧰 Components Used

Arduino Uno

4x4 Matrix Keypad

16x2 LCD with I2C Module

Servo Motor (SG90 / MG90)

Breadboard

Jumper Wires

External 5V Power Supply (recommended for servo)

🔌 Circuit Connections
🔹 LCD (I2C)
LCD Pin	Arduino Pin
VCC	5V
GND	GND
SDA	A4
SCL	A5
🔹 Servo Motor
Servo Wire	Arduino Pin
Signal	D9
VCC	5V / External 5V
GND	GND
🔹 4x4 Keypad
Keypad Pin	Arduino Pin
R1	D2
R2	D3
R3	D4
R4	D5
C1	D6
C2	D7
C3	D8
C4	D10
🧠 Working Principle

System powers on and LCD displays "Enter Password"

User enters the password using the keypad

Press # to submit the password

If the password matches:

LCD shows "Access Granted"

Servo rotates to unlock the door

If the password is incorrect:

LCD shows "Wrong Password"

Press * to clear the input

💻 Software Requirements

Arduino IDE

Libraries:

Keypad

LiquidCrystal_I2C

Servo

Install libraries via Arduino IDE → Library Manager.