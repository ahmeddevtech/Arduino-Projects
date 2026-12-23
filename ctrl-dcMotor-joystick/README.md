# 🕹️ Control a DC Motor with a Joystick

---

## 🛠️ 1. The Used Arduino Board and Components

### 🔌 The Used Arduino Board

- Arduino UNO

### ⚙️ The Used Components

- DC motor
- L293D H-bridge motor driver
- Two-axis joystick module
- Breadboard and jumper wires
- 9V battery for the motor supply

> ![Arduino UNO and the project components](./imgs/Components.png)

---

## 🎯 2. Project Goal

> The goal of this project is to control a DC motor with a joystick through an H-bridge motor driver. Moving the joystick vertically selects the motor's direction, while the horizontal axis sets its PWM speed. When the vertical axis is near its center position, the motor stops.

---

## 🚀 3. How to Implement this Project

### 🔌 A. Build the Circuit

Use the circuit images as a guide for wiring the Arduino, joystick, motor driver, and motor:

> ![DC motor joystick circuit, view 1](./imgs/Circuit1.png)

> ![DC motor joystick circuit, view 2](./imgs/Circuit2.png)

The sketch uses these Arduino connections:

| Signal | Arduino connection |
| ------ | ------------------ |
| Joystick `VRX` | `A0` |
| Joystick `VRY` | `A1` |
| Motor driver speed / enable input | PWM pin `5` |
| Motor driver direction input 1 | Pin `4` |
| Motor driver direction input 2 | Pin `3` |

Connect the joystick power and ground to the Arduino, and connect the motor to the H-bridge output. Use the battery for the motor supply as shown in the circuit images, and connect the Arduino and driver grounds together. Do not connect the motor directly to an Arduino pin.

### 💻 B. Implement the Code

Open [ctrl-dcMotor-joystick.ino](./ctrl-dcMotor-joystick.ino) in the [Arduino IDE](https://www.arduino.cc/en/software/), select **Arduino UNO** and the correct port, then upload the sketch.

The sketch reads `VRY` to choose direction: values below `480` run the motor one way, values above `544` run it the other way, and values between those thresholds stop it. It maps the `VRX` reading from `0–1023` to a PWM value from `0–255`, then uses `analogWrite()` on pin `5` to control speed.

---
