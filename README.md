# 🚦 Smart Roundabout Traffic Management System
![Final Project Diorama](IMG_20260609_091318_781.jpg)
![Final Project Diorama](IMG_20260609_091316_418.jpg)
![Final Project Diorama](IMG_20260609_091320_587.jpg)

## 📖 Project Overview
Traditional traffic light systems operate on fixed timers, which often leads to unnecessary waiting times, increased carbon emissions from idling vehicles, and severe congestion during peak hours. This project presents a **Smart Traffic Management System** specifically designed for a four-way roundabout intersection. 
By utilizing ultrasonic sensors to monitor real-time traffic conditions, this system dynamically controls the flow of vehicles. The physical diorama serves as a proof-of-concept prototype, demonstrating how automated, sensor-driven logic can optimize traffic throughput and prevent gridlock at busy intersections.
---
## ✨ Key Features
* **Real-Time Vehicle Detection:** Employs HC-SR04 ultrasonic sensors at each of the four approaches (North, South, East, West) to detect approaching or waiting vehicles.
* **Dynamic Signal Control:** Bypasses traditional fixed-timer loops. The system grants a green light only to lanes where vehicles are actively detected, drastically reducing idle times for empty lanes.
* **Round-Robin Processing Algorithm:** Ensures fairness and prevents "starvation" (where one lane waits forever) by sequentially checking each direction and allocating time slots appropriately.
* **Optimized Hardware Footprint:** Designed to run entirely on a single standard Arduino Uno without the need for I/O expansion multiplexers, utilizing a shared-trigger wiring technique for the sensors.
* **Realistic Physical Diorama:** A meticulously crafted scale model featuring painted asphalt, realistic artificial grass, raised safety curbs, dedicated traffic light posts, and a central monument.
---
## 📸 Component Details

| Microcontroller & Wiring | Custom Traffic Light Modules |
| :--- | :--- |

| *Arduino Uno and breadboard processing inputs from the 4-way intersection.* | *Handcrafted traffic light posts embedded with Red, Yellow, and Green LEDs.* |

---
## 🛠️ Hardware Requirements
To replicate this prototype, you will need the following components:
**Electronics:**
* 1x Arduino Uno R3 (or compatible microcontroller)
* 1x Standard Solderless Breadboard
* 4x HC-SR04 Ultrasonic Distance Sensors
* 12x 5mm LEDs (4x Red, 4x Yellow, 4x Green)
* 12x 220Ω or 330Ω Resistors (for current limiting the LEDs)
* Assorted Jumper Wires (Male-to-Male and Male-to-Female)
**Diorama Materials:**
* Sturdy baseboard (wood or thick cardboard)
* Black and white paint for roads and lane markings
* Artificial grass/turf
* Balsa wood or craft sticks (for traffic light posts)
* Decorative elements (central roundabout monument)
---
## 🔌 Circuit & Pin Mapping
To manage 4 sensors (8 pins) and 12 LEDs (12 pins) using a standard Arduino Uno (which has 20 usable GPIO pins), this project uses a highly efficient wiring strategy. **All four HC-SR04 `TRIG` pins are tied together** to a single output pin. The `ECHO` pins are read individually. Analog pins are repurposed as digital outputs for the LEDs.

| Component | Arduino Pin | Wiring Notes |
| :--- | :--- | :--- |
| **Shared Sensor TRIG** | `D2` | Connect all 4 Trig pins to the same row on the breadboard, wire to D2. |
| **North Sensor ECHO** | `D3` | Direct connection to the North sensor. |
| **South Sensor ECHO** | `D4` | Direct connection to the South sensor. |
| **East Sensor ECHO** | `D5` | Direct connection to the East sensor. |
| **West Sensor ECHO** | `D6` | Direct connection to the West sensor. |
| **North LEDs (R, Y, G)** | `D7`, `D8`, `D9` | Place a 220Ω resistor in series with each LED's cathode (ground). |
| **South LEDs (R, Y, G)** | `D10`, `D11`, `D12` | Place a 220Ω resistor in series with each LED's cathode (ground). |
| **East LEDs (R, Y, G)** | `D13`, `A0`, `A1` | Analog pins (`A0`, `A1`) are configured as digital outputs. |
| **West LEDs (R, Y, G)** | `A2`, `A3`, `A4` | Analog pins are configured as digital outputs. |

---
## 💻 Software & Installation
### Prerequisites
* [Arduino IDE](https://www.arduino.cc/en/software) installed on your computer.
### Setup Instructions
1. **Clone the Repository:**
```bash
   git clone [https://github.com/yourusername/smart-roundabout.git](https://github.com/yourusername/smart-roundabout.git)
