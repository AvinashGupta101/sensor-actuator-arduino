# Sensor & Actuator System using Arduino UNO
[[Open in Wokwi](https://img.shields.io/badge/Open_in_Wokwi-Click_Here-green)](https://wokwi.com/projects/482541121213886465)

## 🔴 Live Simulation
👉 [Click Here to Run Simulation](https://wokwi.com/projects/482541121213886465)

## 📋 Project Overview
This project reads temperature using a **DHT22 Sensor** and controls an **LED Actuator** using Arduino UNO. When temperature goes above 30°C, LED turns ON.

## 🔧 Components Used
- Arduino UNO
- DHT22 Temperature Sensor
- LED (Orange)
- 220Ω Resistor
- Jumper Wires

## 🔌 Circuit Connections

| Component | Arduino Pin |
| :--- | :--- |
| DHT22 VCC | 5V |
| DHT22 GND | GND |
| DHT22 DATA | D2 |
| LED Anode (+) | D13 |
| LED Cathode (-) | GND via 220Ω Resistor |

## 💻 How to Run / Simulation
1. Open this repo in Wokwi
2. Press Start Simulation
3. Check Serial Monitor for Temperature values

## 📂 Files
- `sketch.ino` - Main Arduino Code
- `diagram.json` - Circuit Diagram for Wokwi

## 🎯 Working
- Temp > 30°C -> LED ON
- Temp <= 30°C -> LED OFF
