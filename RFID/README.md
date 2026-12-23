# 🪪 RFID Access Control with Arduino and RC522

---

## 🧰 1. The Used Arduino Board and Components

### 🔲 The Used Arduino Board

- Arduino UNO

### 🧩 The Used Components

- MFRC522 RFID reader
- RFID card or key fob
- Breadboard and jumper wires
- Green LED and red LED
- Current-limiting resistors for the LEDs
- Buzzer
- USB cable

> ![The Arduino Board and Components](./imgs/Components.jpg)

---

## 🎯 2. Project Goal

> Build a simple RFID access-control demonstration using an Arduino UNO and an MFRC522 reader. The sketch reads a card's UID and compares it with the authorized UID in the code. A matching card turns on the green LED and gives two short beeps; any other card turns on the red LED and sounds the buzzer. The result is also printed to the Serial Monitor.

---

## 🛠️ 3. How to Build the Circuit and Implement the Code

### 🔌 A. Build the Circuit

Connect the MFRC522 reader to the Arduino UNO using the SPI pins:

| MFRC522 pin | Connect to |
| ----------- | ---------- |
| SDA / SS    | Arduino `10` |
| SCK         | Arduino `13` |
| MOSI        | Arduino `11` |
| MISO        | Arduino `12` |
| RST         | Arduino `9` |
| 3.3V        | Arduino `3.3V` |
| GND         | Arduino `GND` |
| IRQ         | Not connected |

> **Important:** Power the MFRC522 from `3.3V`, not `5V`.

Connect the green LED to Arduino pin `2` and the red LED to pin `7`, each through its own current-limiting resistor. Connect the buzzer signal pin to Arduino pin `4` and its ground to `GND`.

> ![The Circuit](./imgs/Circuit.jpg)

### 💻 B. Implement the Code

Install the `MFRC522` library using the Arduino IDE Library Manager. Open [RFID.ino](./RFID.ino), select **Arduino UNO** and the correct port, then upload the sketch.

The sketch starts SPI communication, waits for a card, reads and prints its UID, and compares it with `5B 8D D2 75`. Change that UID in the code to the card you want to authorize. Open the Serial Monitor at `9600` baud to see whether access was granted or denied.

---
