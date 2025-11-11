# 🔥 Hot Plate Reflow Soldering Machine

An IoT-based automated hot plate system designed to simplify **SMD soldering** using **Arduino**, **STM32**, and **Python**.  
This project automates the soldering process by precisely heating the PCB according to a programmable **reflow temperature profile**.

---

## 🧠 Project Overview

The **Hot Plate Reflow Soldering Machine** automates the soldering of small SMD components by controlling a heat plate through microcontrollers.  
It replaces manual soldering with a programmable, compact, and affordable system that ensures even heating and consistent results.

The project combines:
- **Arduino** → Controls temperature sensors and relays.  
- **STM32** → Handles advanced control and monitoring logic.  
- **Python** → Provides wireless interface and visualization via Bluetooth.

---

## 🔍 Key Features

- 🔧 **Automated reflow soldering** with programmable temperature profiles  
- 🌡️ **Real-time temperature monitoring** using sensors and LCD display  
- 📶 **Wireless Bluetooth control** via Python interface  
- ⚙️ **Compact & cost-effective** compared to reflow ovens  
- 🧩 **Modular design** using Arduino + STM32 + Python  

---

## ⚙️ System Architecture

The system consists of:
| Component | Function |
|------------|-----------|
| **Arduino Uno** | Reads temperature, drives relay, and displays data |
| **STM32** | Provides precise control and temperature management |
| **Heat Plate** | Acts as the reflow surface for soldering |
| **Relay Module** | Switches AC power to heat plate |
| **Bluetooth HC-05** | Enables wireless communication with PC |
| **LCD 1602 (I2C)** | Displays real-time temperature and system status |
| **Python Script** | Controls and monitors data via serial port |

---

## 🧩 Working Principle

1. User powers the system and sets target temperature or profile.  
2. **Arduino** reads temperature and switches **relay** ON/OFF to maintain heat.  
3. **STM32** processes control signals and manages precise timing.  
4. **Bluetooth HC-05** sends live temperature data to a **Python script**.  
5. **LCD** displays current temperature and heating status.  
6. The cycle repeats automatically, maintaining accurate reflow heating.

---

## 💡 Objectives

- Simplify SMD soldering using automation.  
- Improve quality and reliability of solder joints.  
- Create a portable, low-cost reflow machine.  
- Allow wireless temperature monitoring and control.  

---

## 📦 Components Used

| Component | Description |
|------------|-------------|
| Arduino Uno | Main control microcontroller |
| STM32 | Advanced control processor |
| Heat Plate | Heating element for reflow soldering |
| Relay Module | Switches AC power to plate |
| HC-05 Bluetooth | Wireless communication module |
| LCD 1602 (I2C) | Displays temperature and status |
| Power Supply (5V & AC 220V) | System power |
| Python Software | For monitoring & control |

---

## 🧰 Tools & Software

- Arduino IDE  
- Python 3.x  
- PySerial library  
- STM32CubeIDE (optional)  
- Git & GitHub  

---

## 🧾 Cost Estimation

| Component | Estimated Cost (INR) |
|------------|----------------------|
| Arduino Uno | 400 |
| STM32 | 500 |
| Heat Plate | 800 |
| HC-05 Bluetooth | 300 |
| Relay Module | 100 |
| LCD Display | 250 |
| Miscellaneous | 500 |
| **Total** | **₹2500–3000** |

---

## 🧠 Project Flow
Power On → Temperature Read → Relay ON/OFF → Bluetooth Data Transfer → LCD Display → Reflow Complete

---

## 💡 Future Enhancements

- Implement **PID temperature control** for more precision.  
- Add a **Python GUI** for live temperature graphs.  
- Save multiple **reflow profiles** for different solder types.  
- Add **safety cut-off** for overheating.  

