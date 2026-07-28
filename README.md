# Embedded Alcohol Detection System for Vehicle Ignition Control and Driver Safety

An ESP32-based embedded system that detects alcohol using an MQ-3 sensor and improves vehicle safety by controlling vehicle operation based on the detected alcohol level.

---

## 📖 Project Overview

This project is designed to reduce road accidents caused by drunk driving. The ESP32 continuously monitors alcohol concentration using the MQ-3 alcohol sensor and classifies the driver's condition into three safety stages. Based on the detected alcohol level, the system controls the vehicle, displays status messages, activates warning indicators, and provides audible alerts. 

---

## 🎯 Objectives

- Detect alcohol in the driver's breath.
- Prevent unsafe vehicle operation.
- Continuously monitor the driver during driving.
- Reduce vehicle speed gradually when alcohol is detected.
- Improve road safety through an embedded real-time monitoring system.

---

## 🛠 Hardware Components

- ESP32 Development Board
- MQ-3 Alcohol Sensor
- L298N Motor Driver
- DC Gear Motor
- 16×2 I2C LCD Display
- Green, Yellow and Red LEDs
- Active Buzzer
- Lithium-Ion Battery Pack
- Breadboard and Jumper Wires

---

## 💻 Software Used

- Arduino IDE
- ESP32 Board Support Package
- LiquidCrystal_I2C Library

---

## ⚙️ Working Principle

1. MQ-3 sensor detects alcohol concentration.
2. ESP32 reads the sensor value.
3. The value is converted into an alcohol percentage.
4. The system classifies the result into one of three stages:
   - 🟢 Safe (0–20%)
   - 🟡 Warning (21–40%)
   - 🔴 Danger (>40%)
5. The LCD displays the alcohol percentage and system status.
6. LEDs indicate the current safety level.
7. The buzzer activates in the danger stage.
8. The motor speed is gradually reduced and stopped to simulate vehicle ignition control. 

---

## 🚦 System Features

- Real-time alcohol detection
- Continuous driver monitoring
- Three-stage safety classification
- LCD status display
- LED indication
- Audible buzzer alert
- Gradual motor speed reduction
- Vehicle ignition control simulation 

---

## 📂 Repository Contents

- `Alcohol_Detection.ino` – ESP32 source code
- `Embedded_Alcohol_Detection_System_Report.pdf` – Complete project report
- `README.md` – Project documentation

---

## 👩‍💻 Author

**Divyashree N**

Electronics & Communication Engineering Student  
Vidyavardhaka College of Engineering, Mysuru

LinkedIn: https://www.linkedin.com/in/divyashree-n-11a26a310

---

⭐ If you found this project useful, consider giving this repository a Star!
