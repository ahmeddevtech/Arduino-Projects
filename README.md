# Arduino Mini Projects

<p align="center">
  <img src="./ctrl-light-shift-register/imgs/Arduino-Board.jpg" alt="Arduino UNO board" width="420">
</p>

<p align="center">
  <a href="https://www.arduino.cc/"><img src="https://img.shields.io/badge/Board-Arduino%20UNO-00979D?logo=arduino&logoColor=white" alt="Arduino UNO"></a>
  <a href="https://www.arduino.cc/en/software"><img src="https://img.shields.io/badge/IDE-Arduino%20IDE-00979D?logo=arduino&logoColor=white" alt="Arduino IDE"></a>
  <a href="https://isocpp.org/"><img src="https://img.shields.io/badge/Language-C%2B%2B-00599C?logo=cplusplus&logoColor=white" alt="C++"></a>
</p>

A collection of hands-on Arduino projects built with **C++ sketches** and tested with the **Arduino IDE**. The projects explore sensors, displays, input devices, servo and DC motor control, RFID, and digital outputs, with photos and build notes kept alongside each sketch.

## Project Gallery

| Project | Prototype | What it demonstrates | Project files |
| --- | --- | --- | --- |
| **RFID Access Control** | <img src="./RFID/imgs/Circuit.jpg" width="190" alt="RFID reader, Arduino, LEDs, and buzzer circuit"> | Reads an MFRC522 card UID and compares it with an authorized value. A green or red LED and buzzer indicate the result. | [README](./RFID/README.md) · [Sketch](./RFID/RFID.ino) |
| **Joystick Servo Control** | <img src="./ctrl-servo-joystick/imgs/Components.jpg" width="190" alt="Arduino, servo, and joystick components"> | Reads the joystick's analog X value, maps it to a 0–180° range, and moves an SG90 servo. | [README](./ctrl-servo-joystick/README.md) · [Sketch](./ctrl-servo-joystick/ctrl-servo-joystick.ino) |
| **Joystick DC Motor Control** | <img src="./ctrl-dcMotor-joystick/imgs/Circuit1.png" width="190" alt="Arduino, joystick, H-bridge driver, and DC motor circuit"> | Uses the joystick's vertical axis to choose motor direction through an H-bridge and its horizontal axis to set PWM speed. A center band stops the motor. | [README](./ctrl-dcMotor-joystick/README.md) · [Sketch](./ctrl-dcMotor-joystick/ctrl-dcMotor-joystick.ino) |
| **8-Bit Shift Register LED Patterns** | <img src="./ctrl-light-shift-register/imgs/final-circuit.jpg" width="190" alt="Arduino, shift register, and LED circuit"> | Uses an SN74HC595N and `shiftOut()` to display shifting, circular, counting, alternating, and inverted LED patterns. | [README](./ctrl-light-shift-register/README.md) · [Pattern sketches](./ctrl-light-shift-register/) |
| **DHT11 Temperature and Humidity Monitor** | <img src="./LCD-projects/LCD-DHT11/imgs/final-result.png" width="190" alt="Temperature and humidity shown on an LCD"> | Reads humidity and temperature from a DHT11 and displays Celsius and Fahrenheit readings on a 16×2 I2C LCD. | [README](./LCD-projects/LCD-DHT11/README.md) · [Sketch](./LCD-projects/LCD-DHT11/LCD-DHT11.ino) |
| **LCD Serial Calculator** | <img src="./LCD-projects/LCD-calculator/imgs/LCD-circuit.png" width="190" alt="I2C LCD connected to an Arduino"> | Accepts two numbers and an operator through Serial, validates the operator, handles division by zero, and shows results on the LCD. | [README](./LCD-projects/LCD-calculator/README.md) · [Sketch](./LCD-projects/LCD-calculator/LCD-calculator.ino) |

## Concepts and Arduino Functions

| Topic | Examples from these projects |
| --- | --- |
| **Sketch structure and C++** | `setup()` initializes hardware; `loop()` repeatedly reads inputs and updates outputs. Variables, functions, conditionals, loops, and `switch` statements organize the project logic. |
| **Digital and analog I/O** | `pinMode()`, `digitalRead()`, `digitalWrite()`, and `analogRead()` connect sketches to buttons, LEDs, buzzers, and joystick axes. |
| **Mapping and actuator control** | `map()` scales joystick readings for servo angle or motor speed; `Servo.attach()` and `Servo.write()` set the servo angle, while an H-bridge selects DC motor direction. |
| **PWM output** | `analogWrite()` on the motor driver's enable pin controls DC motor speed. |
| **Bits and shift registers** | `shiftOut()` sends byte patterns to the SN74HC595N; shifts and byte operations create LED animations. |
| **SPI and RFID** | `SPI.begin()` and the MFRC522 library initialize the reader, detect cards, and retrieve UIDs. |
| **I2C, sensors, and displays** | `Wire`, `LiquidCrystal_I2C`, and `DHT` support the LCD projects; `readHumidity()` and `readTemperature()` read sensor values. |
| **Serial input and validation** | `Serial.begin()`, `Serial.parseFloat()`, and input checks support calculator input and RFID status messages. |

## Getting Started

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Open the `.ino` sketch for the project you want to try.
3. Install any library required by that sketch (for example, **MFRC522**, **Servo**, **DHT**, or **LiquidCrystal_I2C**).
4. Connect the components as described in that project's README and select the matching board and port in the IDE.
5. Upload the sketch. Use the Serial Monitor where the project instructions call for it.

> **Note:** Pin assignments and library requirements are project-specific. Check the linked project README before wiring or uploading.
