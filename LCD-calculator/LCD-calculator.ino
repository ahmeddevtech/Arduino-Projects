/*--------------- LCD calculater ---------------------*/
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

float number1 = 0.0f;
float number2 = 0.0f;
char op = '\0';

String msg1 = "Enter number1:";
String msg2 = "Enter number2:";
String msg3 = "Enter operator:";
String explicitMsg = "No division by 0";

// Discard leftover bytes (such as '\r' and '\n') in the Serial RX buffer.
void clearSerialBuffer() {
  while (Serial.available() > 0) {
    Serial.read();
  }
}

// Read a float from Serial and store it at the caller's address.
void readNumber(const String &msg, float *number) {
  if (number == nullptr) return;

  clearSerialBuffer();

  Serial.println(msg);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(msg);

  while (Serial.available() == 0) {
  }

  *number = Serial.parseFloat();
  clearSerialBuffer();

  // Print the entered float on a new line in Serial after the prompt message.
  Serial.println(*number, 6);

  lcd.setCursor(0, 1);
  lcd.print(*number, 6);
  delay(1000);
}

// Return true if c is one of the supported arithmetic operators.
bool isValidOperator(char c) {
  return (c == '+' || c == '-' || c == '*' || c == '/');
}

// Read a single valid operator character while ignoring line endings and spaces.
char readOperator(const String &msg) {
  char input = '\0';

  do {
    clearSerialBuffer();
    Serial.println(msg);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(msg);

    do {
      while (Serial.available() == 0) {}
      input = Serial.read();
    } while (input == '\r' || input == '\n' || input == ' ');

    // Print the entered operator character on a new line in Serial.
    Serial.println(input);

    lcd.setCursor(0, 1);
    lcd.print(input);
    delay(1000);

  } while (!isValidOperator(input));

  return input;
}

// Compute the result and display the expression and outcome on LCD and Serial.
void printOperation(float n1, float n2, char operation) {
  lcd.clear();
  lcd.setCursor(0, 0);

  switch (operation) {
    case '+': {
      float res = n1 + n2;
      lcd.print(n1);
      lcd.print("+");
      lcd.print(n2);
      lcd.setCursor(0, 1);
      lcd.print("= ");
      lcd.print(res, 6);
      Serial.print("Result: ");
      Serial.println(res, 6);
      break;
    }

    case '-': {
      float res = n1 - n2;
      lcd.print(n1);
      lcd.print("-");
      lcd.print(n2);
      lcd.setCursor(0, 1);
      lcd.print("= ");
      lcd.print(res, 6);
      Serial.print("Result: ");
      Serial.println(res, 6);
      break;
    }

    case '*': {
      float res = n1 * n2;
      lcd.print(n1);
      lcd.print("*");
      lcd.print(n2);
      lcd.setCursor(0, 1);
      lcd.print("= ");
      lcd.print(res, 6);
      Serial.print("Result: ");
      Serial.println(res, 6);
      break;
    }

    case '/': {
      if (n2 == 0.0f) {
        Serial.println(explicitMsg);
        lcd.print(explicitMsg);
        delay(1500);
        lcd.clear();
        return;
      }
      float res = n1 / n2;
      lcd.print(n1);
      lcd.print("/");
      lcd.print(n2);
      lcd.setCursor(0, 1);
      lcd.print("= ");
      lcd.print(res, 6);
      Serial.print("Result: ");
      Serial.println(res, 6);
      break;
    }
  }

  delay(5000);
  lcd.clear();
}

// Initialize Serial communication, timeout, and the I2C LCD display.
void setup() {
  Serial.begin(9600);
  Serial.setTimeout(10000);
  lcd.init();
  lcd.backlight();
}

// Run one full calculation cycle: two operands, an operator, then output.
void loop() {
  readNumber(msg1, &number1);
  readNumber(msg2, &number2);
  op = readOperator(msg3);
  printOperation(number1, number2, op);
}