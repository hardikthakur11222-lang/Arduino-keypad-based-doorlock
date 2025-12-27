/*
  Project Title : Arduino Keypad Based Door Lock System
  Author        : Hardik Thakur
  Description   : Password-based door locking system using
                  Arduino Uno, 4x4 Keypad, I2C LCD, and Servo Motor.
*/

#include <Keypad.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

// -------- LCD --------
LiquidCrystal_I2C lcd(0x27, 16, 2);

// -------- Servo --------
Servo doorServo;
int servoPin = 9;

// -------- Password --------
String password = "1234";
String input = "";

// -------- Keypad --------
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[ROWS] = {2, 3, 4, 5};
byte colPins[COLS] = {6, 7, 8, 10};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup() {
  lcd.init();
  lcd.backlight();

  doorServo.attach(servoPin);
  doorServo.write(0); // Locked position

  lcd.setCursor(0, 0);
  lcd.print("Enter Password");
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    if (key == '#') {   // Submit
      lcd.clear();

      if (input == password) {
        lcd.setCursor(0, 0);
        lcd.print("Access Granted");
        doorServo.write(90);  // Unlock
        delay(3000);
        doorServo.write(0);   // Lock again
      } else {
        lcd.setCursor(0, 0);
        lcd.print("Wrong Password");
        delay(2000);
      }

      input = "";
      lcd.clear();
      lcd.print("Enter Password");
    }

    else if (key == '*') {  // Clear
      input = "";
      lcd.clear();
      lcd.print("Enter Password");
    }

    else {
      input += key;
      lcd.setCursor(input.length() - 1, 1);
      lcd.print("*");  // Hide password
    }
  }
}
