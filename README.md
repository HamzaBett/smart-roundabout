# Smart Roundabout Traffic Management System 🚦
![Full Diorama](44749.jpg)
## Overview
This project is a physical diorama demonstrating an automated, sensor-driven traffic control system for a four-way roundabout. Built using an Arduino Uno, the system uses ultrasonic sensors to detect the presence of approaching vehicles and dynamically controls the LED traffic lights to optimize traffic flow and prevent congestion.
## Project Gallery

| Wiring & Setup | Traffic Light Close-up |
| :--- | :--- |
| ![Wiring Details](44748.jpg) | ![Traffic Light](44747.jpg) |

## Features
* **Vehicle Detection:** Utilizes HC-SR04 ultrasonic sensors at each intersection approach.
* **Dynamic Traffic Control:** Arduino-programmed logic changes the traffic lights (Red, Yellow, Green) based on real-time sensor input rather than a fixed timer.
* **Physical Diorama:** A fully crafted physical model featuring painted roads, realistic artificial grass, curbs, and a central monument. 
## Hardware Components 🛠️
To recreate this project, you will need:
* 1x Arduino Uno (or compatible board)
* 1x Solderless Breadboard
* 4x HC-SR04 Ultrasonic Sensors
* 12x LEDs (4 Red, 4 Yellow, 4 Green)
* Resistors (e.g., 220Ω or 330Ω for the LEDs)
* Jumper Wires (Male-to-Male, Male-to-Female)
* Crafting materials for the diorama
## Software Requirements 💻
* Arduino IDE
* C++ (Arduino programming language)
## How It Works ⚙️
1. The ultrasonic sensors continuously measure the distance of objects in front of them.
2. When a vehicle comes within a specific threshold distance, the sensor signals the Arduino.
3. The Arduino processes inputs from all four directions.
4. Based on the programmed algorithm, the Arduino switches the corresponding LEDs to green to allow the detected traffic to proceed.
