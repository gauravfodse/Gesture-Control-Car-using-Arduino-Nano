# 🚗 Gesture Control Car using Arduino Nano

A wireless **Gesture Controlled Robotic Car** that moves based on hand gestures using a wearable glove controller. Instead of using traditional buttons or remote control, the car responds to hand movement directions like **Forward, Backward, Left, Right, and Stop**.

This project uses **Arduino Nano, RF communication, accelerometer/gesture input, and motor driver control** to create an interactive robotics system.

---

## 📷 Project Images

### Gesture Control Car
![Gesture Control Car](ScreenShort/receiver(car).png)
receiver(car).png
### Gesture Control Glove Controller
![Gesture Controller](ScreenShort/transmitter.png)

### Complete Project Setup
![Project Setup](screenshort\Full Poject.png)

---

## ✨ Features

- Hand gesture-based wireless control
- Forward movement
- Backward movement
- Left turn
- Right turn
- Stop function
- RF wireless communication
- Arduino Nano based controller
- Low-cost DIY robotics project
- Educational project for embedded systems learning

---

## 🛠 Components Used

### Hardware
- Arduino Nano (2x)
- RF Transmitter Module (433 MHz)
- RF Receiver Module (433 MHz)
- Accelerometer / Gesture Sensor
- L298N Motor Driver
- DC Gear Motors
- Robot Chassis
- Wheels
- Battery Pack
- Connecting Wires
- PCB
- Gloves (for wearable controller)

### Software
- Arduino IDE
- Embedded C / Arduino Programming

---

## 🔧 Working Principle

The project has two main sections:

### 1. Transmitter Unit (Gesture Glove)
The glove controller detects hand movement and sends commands wirelessly.

**Working:**
- Gesture sensor detects hand movement
- Arduino Nano processes gesture data
- RF transmitter sends command signal

Commands:
- Tilt Forward → Move Forward
- Tilt Backward → Move Backward
- Tilt Left → Turn Left
- Tilt Right → Turn Right
- Neutral Position → Stop

---

### 2. Receiver Unit (Car)
The robotic car receives commands and moves accordingly.

**Working:**
- RF receiver receives signal
- Arduino Nano decodes command
- Motor driver controls motors
- Car performs required movement

---

## 📡 Communication Logic

| Gesture | Command |
|--------|---------|
| Forward Tilt | F |
| Backward Tilt | B |
| Left Tilt | L |
| Right Tilt | R |
| Neutral | S |

---

## 🔌 Circuit Overview

### Transmitter Side
Gesture Sensor → Arduino Nano → RF Transmitter

### Receiver Side
RF Receiver → Arduino Nano → L298N Motor Driver → DC Motors

---

## 📂 Project Structure

```bash
Gesture-Control-Car/
│
├── Transmitter_Code/
│   └── transmitter.ino
│
├── Receiver_Code/
│   └── receiver.ino
│
├── Circuit_Diagram/
│   └── schematic.png
│
├── ScreenShort/
│   ├── car.jpg
│   ├── glove.jpg
│   └── setup.jpg
│
└── README.md
```

---

## 💻 Arduino Libraries Required

Install this library before uploading code:

- RadioHead Library (`RH_ASK`)

Install from Arduino IDE:
Sketch → Include Library → Manage Libraries → Search **RadioHead**

---

## 🚀 How to Run

### Step 1
Clone repository:

```bash
git clone https://github.com/yourusername/Gesture-Control-Car.git
```

### Step 2
Open Arduino IDE

### Step 3
Install required library:
RadioHead

### Step 4
Upload:
- `transmitter.ino` to transmitter Arduino Nano
- `receiver.ino` to receiver Arduino Nano

### Step 5
Connect hardware as per circuit

### Step 6
Power ON both units

### Step 7
Wear glove and control the car with gestures

---

## 🎯 Applications

- Robotics learning
- Wireless vehicle control
- Educational mini project
- Human-machine interaction
- Gesture-based automation
- Prototype for assistive robotics

---

## ⚠ Limitations

- Limited RF range
- Possible signal interference
- Requires calibration
- Gesture sensitivity may vary

---

## 🔮 Future Improvements

- Bluetooth/WiFi control
- Mobile app integration
- Camera surveillance
- Obstacle avoidance
- Voice control
- Better gesture recognition using MPU6050/Gyroscope

---

## 👨‍💻 Author

**Gaurav Baban Fodse**

Diploma in Electronics & Telecommunication Engineering

---

## ⭐ Support

If you like this project, give this repository a **Star ⭐**