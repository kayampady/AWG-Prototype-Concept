# AWG-Prototype-Concept
Concept and prototype design of an Atmospheric Water Generator (AWG) that extracts potable water from ambient air using desiccant-based condensation and IoT monitoring.
# Atmospheric Water Generator (AWG) – Prototype Concept

This project focuses on designing and prototyping an **Atmospheric Water Generator (AWG)** capable of producing clean water from humid air. The system aims to provide a sustainable and decentralized water source suitable for remote areas and urban households.

---

## 🔬 Project Overview

The AWG works by absorbing moisture from the air using a **desiccant material**, followed by a **condensation and collection cycle**. The process is supported by **IoT-based sensors** for monitoring temperature, humidity, and water yield.

---

## ⚙️ System Components

- **Air Intake Unit:** Draws ambient air through a filter to remove dust and impurities.  
- **Desiccant Chamber:** Contains silica gel or calcium chloride for moisture absorption.  
- **Heating Coil:** Releases absorbed moisture by controlled heating.  
- **Condenser Unit:** Condenses vapor into liquid water using a thermoelectric cooler (Peltier module).  
- **Storage Tank:** Collects and stores condensed water.  
- **IoT Module:** Monitors humidity, temperature, and water output in real time (using DHT11/22 + ESP32/NodeMCU).  

---

## 🔋 Working Principle

1. Air is drawn into the system and passes through the desiccant.  
2. The desiccant traps moisture from humid air.  
3. The heating element regenerates the desiccant by releasing stored moisture as vapor.  
4. The vapor is cooled by the condenser and converted to liquid water.  
5. IoT sensors record environmental parameters and water yield for performance tracking.

---

## 🧠 Key Features

- Uses **eco-friendly desiccant materials** for moisture absorption.  
- **Low power consumption** and modular design.  
- **IoT-enabled** for live data monitoring.  
- Scalable for **household and community-level** water generation.  

---

## 🧰 Tools & Technologies

- **Hardware:** DHT11/22, Peltier module, heater coil, Arduino/ESP32  
- **Software:** Arduino IDE, Python (for data analysis), ThingSpeak or Blynk for IoT dashboard  
- **CAD Tools:** Autodesk Fusion 360 (for enclosure design)

---

## 🚀 Future Improvements

- Integrating solar power for self-sustained operation.  
- Optimizing condensation efficiency with improved heat exchange.  
- Adding water quality sensors (TDS, pH).

---


