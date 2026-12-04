# 🧮 Creating Calculator Using Liquid Crystal Digital LCD

---

## 🔧 1. The Used Arduino Board and Components

### 🖥️ The Used Arduino Board

- Arduino UNO

  > ![The Arduino Board](./imgs/Arduino-Board.jpg)

### 📦 The Used Components

- 1602 LCD
- I2C Module

  ![The Components](./imgs/components.jpg)

---

## 🎯 2. Project Goal

> Build an interactive Arduino-based calculator using a **<mark>16x2 I2C LCD and Serial communication</mark>** to perform basic arithmetic operations **`(+, -, *, /)`** with reliable input validation, buffer handling, and division-by-zero protection.

---

## ⚙️ 3. How to Build the Circuit and Implement the Code

### 🔌 A. Build the Circuit

Place the 16 pins of `I2C Module` with the other 16 pins of the `1602 LCD`, Connect the power and reading pins as follows:

| I2C Module | Connect to    |
| ---------- | ------------- |
| VCC        | Arduino `5V`  |
| GND        | Arduino `GND` |
| SDA        | Arduino `A4`  |
| SCL        | Arduino `A5`  |

> ![The Circuit](./imgs/LCD-circuit.png)

### 💻 B. Implement the Code

Open the required Arduino sketch in the [Arduino IDE](https://www.arduino.cc/en/software/). upload the code to your Arduino, and start typing on the `Serial Monitor`, and similarly watch the result on the LCD, there is an example for the final result:

- In the Serial Monitor:

  ![Final Result](./imgs/Serial-result.png)

- In the LCD:

  > ![Final Result](./imgs/LCD-calculat.png)

---
