
<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=700&size=27&pause=1000&color=FF6B35&center=true&vCenter=true&width=650&lines=FIRE+%26+SMOKE+DETECTION;ESP32+%7C+IoT+%7C+Blynk;Smart+Fire+Warning+System" alt="Project Title" />

<br/>

![ESP32](https://img.shields.io/badge/ESP32-E7352C?style=for-the-badge&logo=espressif&logoColor=white)
![Arduino](https://img.shields.io/badge/Arduino_IDE-00979D?style=for-the-badge&logo=arduino&logoColor=white)
![Blynk](https://img.shields.io/badge/Blynk_IoT-23C48E?style=for-the-badge&logo=blynk&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)

<br/>

![Academic Project](https://img.shields.io/badge/Academic_Project-S7-blue?style=flat-square)
![Open Elective](https://img.shields.io/badge/Open_Elective-ECD481-orange?style=flat-square)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=flat-square)

<br/>

**An IoT-based fire and smoke detection prototype** using ESP32, MQ-2 smoke sensor and flame sensor, providing local buzzer alerts and remote notifications through the Blynk IoT platform.

</div>

---

## 📌 Table of Contents

- [Overview](#-overview)
- [System Architecture](#-system-architecture)
- [Features](#-features)
- [Hardware Components](#-hardware-components)
- [Circuit Connections](#-circuit-connections)
- [Working Principle](#-working-principle)
- [Blynk Integration](#-blynk-integration)
- [Project Structure](#-project-structure)
- [Getting Started](#-getting-started)
- [Project Gallery](#-project-gallery)
- [Team](#-team)
- [Future Improvements](#-future-improvements)

---

## 🔍 Overview

Fire hazards can cause serious damage when not detected early. This project demonstrates a simple IoT-based approach to detecting smoke and flames and alerting users.

The system uses an ESP32 microcontroller connected to an MQ-2 smoke and gas sensor and a flame sensor.

When the programmed detection conditions are met, the system activates a buzzer and sends notifications to the Blynk IoT platform through Wi-Fi.

The project combines basic electronics, sensor interfacing and IoT communication in a single prototype.

---

## 🏗 System Architecture

The system consists of three main parts: sensing, processing and alerting.

```mermaid
flowchart TD
    A[MQ-2 Smoke Sensor] --> C[ESP32 Microcontroller]
    B[Flame Sensor] --> C
    C --> D{Detection Condition}
    D -->|Smoke or Flame Detected| E[Buzzer Alarm]
    D -->|Sensor Status| F[Wi-Fi Connection]
    F --> G[Blynk IoT Platform]
    G --> H[Mobile Notification]
    D -->|No Detection| I[Continue Monitoring]
    I --> A
    I --> B
```

### System Flow

**Sensors → ESP32 → Detection Processing → Buzzer + Wi-Fi → Blynk Notification**

---

## ✨ Features

- 🔥 Flame detection using a flame sensor.
- 💨 Smoke and combustible gas detection using MQ-2.
- 🔊 Local buzzer alarm.
- 📱 Remote notifications through Blynk IoT.
- 📶 Wi-Fi-based communication.
- 📊 Sensor status monitoring through Blynk datastreams.
- 🔔 Different buzzer patterns for smoke and flame detection.

---

## 🛠 Hardware Components

| Component | Purpose |
|---|---|
| ESP32 DevKit | Main microcontroller |
| MQ-2 Sensor | Smoke and gas detection |
| Flame Sensor | Flame detection |
| Buzzer | Audible alert |
| Breadboard | Circuit connections |
| Jumper Wires | Hardware interfacing |
| USB Power Supply | Power supply |

### Software & Technologies

- Arduino IDE
- Embedded C/C++
- ESP32 Board Support
- Blynk IoT Platform
- Wi-Fi

---

## 🔌 Circuit Connections

| Component | ESP32 Pin |
|---|---|
| MQ-2 DOUT | GPIO 32 |
| Flame Sensor DOUT | GPIO 35 |
| Buzzer (+) | GPIO 26 |
| Buzzer (-) | GND |

All components share a common ground.

### Circuit Diagram

<!-- Add your actual circuit diagram here -->

![Circuit Diagram]([images/circuit_diagram.png](https://github.com/Athulyakrishna-k1312/IoT-Fire-and-Smoke-Detection-System/blob/5344c91c811aa4936f516d7aaaf149b17ca120bd/images/circuit_diagram.jpg))

---

## ⚙️ Working Principle

1. The MQ-2 sensor monitors smoke and certain combustible gases.
2. The flame sensor detects infrared radiation from flames.
3. The ESP32 reads the digital outputs of both sensors.
4. When a detection condition is met, the buzzer is activated.
5. The ESP32 sends sensor status and notifications to Blynk through Wi-Fi.

### Buzzer Alert Patterns

| Detection | Buzzer Pattern |
|---|---|
| Flame detected | Fast beeping (150 ms interval) |
| Smoke detected | Slower beeping (500 ms interval) |
| No detection | Buzzer OFF |

---

## 📱 Blynk IoT Integration

The Blynk platform is used for remote monitoring and notifications.

| Virtual Pin / Event | Function |
|---|---|
| V0 | Smoke detection status |
| V1 | Flame detection status |
| fire_alert | Fire notification |
| smoke_alert | Smoke notification |

The ESP32 updates sensor status every second and sends notifications with a minimum 10-second interval between notification events.

---

## 📁 Project Structure

```text
IoT-Fire-and-Smoke-Detection-System/
│
├── README.md
│
├── Fire_Smoke_Detection/
│   └── Fire_Smoke_Detection.ino
│
├── Circuit_Diagram/
│   └── circuit_diagram.png
│
├── Images/
│   ├── hardware_setup.jpg
│   ├── blynk_dashboard.jpg
│   └── notification.jpg
│
├── Project_Report/
│   └── Project_Report.pdf
│
└── .gitignore
```

---

## 🚀 Getting Started

### Prerequisites

- Arduino IDE
- ESP32 board package
- Blynk library
- ESP32 development board
- Required sensors and components
- Wi-Fi connection

### Installation

**1. Clone the repository**

```bash
git clone https://github.com/YOUR_USERNAME/IoT-Fire-and-Smoke-Detection-System.git
```

**2. Open the Arduino code**

Open:

`Fire_Smoke_Detection/Fire_Smoke_Detection.ino`

**3. Configure credentials**

Add your own Wi-Fi credentials and Blynk details:

```cpp
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";
```

**4. Configure the Blynk platform**

Create the required datastreams and events:

- V0 – Smoke status
- V1 – Flame status
- fire_alert
- smoke_alert

**5. Upload the code**

Connect the ESP32 to your computer, select the appropriate board and port in Arduino IDE, and upload the program.

---

## 📸 Project Gallery

### Hardware Setup

<!-- Add an actual photograph of your completed prototype -->

![Hardware Setup](Images/hardware_setup.jpg)

### Circuit Diagram

![Circuit Diagram](Images/circuit_diagram.png)

### Blynk Notifications

<!-- Add an actual screenshot of your Blynk notification -->

![Blynk Notification](Images/notification.jpg)

---

## 👥 Team

Developed as a collaborative project by:

- Vismaya
- Anuja
- Ranjini
- Athulyakrishna

**Course:** S7 Open Elective – ECD481

---

## 🔮 Future Improvements

- Improve sensor detection accuracy.
- Integrate additional environmental sensors.
- Include battery backup.
- Improve notification and alert mechanisms.

---

## ⚠️ Disclaimer

This project is an educational prototype developed for academic purposes. It is not a certified fire alarm or a replacement for professional fire safety systems.

---

<div align="center">

**Built with ESP32, sensors and a little curiosity! 🔥**

</div>
