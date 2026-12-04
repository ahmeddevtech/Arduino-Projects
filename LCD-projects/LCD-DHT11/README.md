# 🌡️ Creating Temperature and Humidity Monitor Using LCD

---

## 🧰 1. The Used Arduino Board and Components

### 🔲 The Used Arduino Board

- Arduino UNO

  > ![The Arduino Board](./imgs/Arduino-Board.jpg)

### 🧩 The Used Components

- 1602 LCD
- I2C Module
- DHT11 sensor
- breadboard
- jump wires

  ![The Components](./imgs/components.png)

---

## 🎯 2. Project Goal

> Build a mini project that read and display `Humidity` and `Temperature` values using an **<mark>16x2 I2C LCD and DHT11 sensor</mark>** this is one of the best simple project to start in sensors world.

---

## 🛠️ 3. How to Build the Circuit and Implement the Code

### 🔌 A. Build the Circuit

Place the 16 pins of `I2C Module` with the other 16 pins of the `1602 LCD`, Connect the power and reading pins as follows:

| I2C Module | Connect to    |
| ---------- | ------------- |
| VCC        | Arduino `5V`  |
| GND        | Arduino `GND` |
| SDA        | Arduino `A4`  |
| SCL        | Arduino `A5`  |

> ![The Circuit](./imgs/LCD-circuit.png)

Also, place the DHT11 like this way :

| DHT11      | Connect to    |
| ---------- | ------------- |
| left pin   | Arduino `2D`  |
| middle pin | Arduino `5V`  |
| right pin  | Arduino `GND` |

> ![The Circuit](./imgs/DHT-circuit.png)

### 💻 B. Implement the Code

Open the required Arduino sketch in the [Arduino IDE](https://www.arduino.cc/en/software/). upload the code to your Arduino, and check the LCD, final result will look like this :

> ![Final Result](./imgs/final-result.png)

---
