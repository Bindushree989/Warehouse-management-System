#  Warehouse Management System — MPCA Mini Project

> An embedded systems-based **Warehouse Management and Safety Monitoring System** built using Arduino UNO, designed as part of the **Microprocessors & Computer Architecture (MPCA)** course mini project.

---

## 📽️ Demo Video

▶️ **https://drive.google.com/drive/folders/11Pp_E3py1PelzExiKZZwhZb6ChvP-ewr?usp=drive_link**

---

##  Project Overview

A warehouse environment demands continuous monitoring of multiple factors — unauthorized entry, hazardous gas leaks, poor lighting, and temperature extremes. Manual monitoring is inefficient and error-prone.

This project automates warehouse surveillance using multiple sensors interfaced with an Arduino UNO. The system constantly reads all sensor values and compares them against safe thresholds:

-  If **all conditions are within safe limits** → **Green LED glows** (Normal operation)
-  If **any sensor detects an anomaly** → **Buzzer sounds continuously** (Immediate alert)

---

##  Role of Each Sensor in the Warehouse

###  PIR Motion Sensor — Intrusion Detection
Mounted at the **warehouse entrance or aisle**. When a person or intruder walks past, the PIR sensor picks up the change in infrared heat radiation from the human body and immediately triggers an alert. This helps detect unauthorized access during non-working hours or restricted zones.

###  Gas Sensor (MQ-2) — Gas Leak / Fire Detection
Placed **near storage areas or vents**. Warehouses storing chemicals, LPG cylinders, or flammable materials are at constant risk of gas leaks. The MQ-2 sensor continuously monitors air quality and triggers an alarm the moment gas or smoke concentration crosses a safe level, preventing potential fire or explosion hazards.

###  LDR Sensor — Lighting Condition Monitoring
Installed **inside the warehouse ceiling or walls**. Adequate lighting is essential for safe warehouse operations — poor lighting leads to accidents, mishandling of goods, and security blind spots. The LDR detects when the ambient light level drops below a safe threshold (e.g., during a power cut or bulb failure) and raises an alert.

###  DHT11 Sensor — Temperature & Humidity Monitoring
Placed **near storage racks**. Many warehouses store perishable goods, pharmaceuticals, or electronics that are highly sensitive to temperature and humidity. The DHT11 continuously monitors these conditions and triggers an alarm if temperature rises too high (fire risk) or if humidity exceeds safe levels (spoilage or corrosion risk).

---

##  System Logic

```
READ all sensor values every second
            │
            ▼
 Are ALL values within safe thresholds?
     YES ───────────── NO
      │                 │
  🟢 Green LED ON    🔴 Buzzer sounds continuously
  (Warehouse Safe)   (Alert! Check sensor readings)
```

**Safe Threshold Values:**

| Sensor | Safe Condition |
|---|---|
| PIR | No motion detected |
| Gas Sensor | Analog reading < 400 |
| LDR | Analog reading > 300 (sufficient light) |
| DHT11 Temperature | Below 35°C |
| DHT11 Humidity | Below 70% |

---

##  Components Required

| Component         | Quantity  | Purpose                                 |
|-------------------|-----------|-----------------------------------------|
| Arduino UNO       | 1         | Central microcontroller                 |
| Breadboard        | 1         | Circuit connections                     |
| PIR Motion Sensor | 1         | Intrusion / movement detection          |
| Gas Sensor (MQ-2) | 1         | Gas leak and smoke detection            |
| LDR Sensor        | 1         | Ambient light monitoring                |
| DHT11 Sensor      | 1         | Temperature & humidity monitoring       |
| Green LED         | 1         | Indicates safe / normal warehouse state |
| Buzzer            | 1         | Continuous alarm on any alert condition |
| 220Ω Resistor     | 1         | Current limiting for LED                |
| Jumper Wires      | As needed | Connections on breadboard               |
| USB Cable (Type-B)| 1         | Arduino power and programming           |
---

## 🔌 Circuit Connections

```
Arduino       → 5V  : Breadboard + rail
Arduino       → GND : Breadboard – rail
 
DHT11         → VCC: 5V  | GND: GND | DATA: D2
PIR Sensor    → VCC: 5V  | GND: GND | OUT : D3
Gas Sensor    → VCC: 5V  | GND: GND | AO  : A0
LDR Module    → VCC: 5V  | GND: GND | AO  : A1
Green LED     → Long leg: 220Ω Resistor → D4 | Short leg: GND
Buzzer        → (+): D8 | (−): GND
```
---


##  How to Run

1. **Clone this repository**
   ```bash
   https://github.com/Bindushree989/Warehouse-management-System.git
   ```

2. **Open the code** — open `project code file ` in **Arduino IDE**

3. **Install the DHT library**
   - Sketch → Include Library → Manage Libraries
   - Search `DHT sensor library` by Adafruit → Install

4. **Connect Arduino UNO** via USB to your PC

5. **Select board and port** — Tools → Board → Arduino UNO, then Tools → Port → your COM port

6. **Upload the code**, then open **Serial Monitor** at baud rate **9600**

---

## 🖥️ Serial Monitor Output (Sample)

```
======================================
  Warehouse Management System
  MPCA Mini Project — Arduino UNO
======================================
System READY. Monitoring started.

Temp: 28.0°C | Humidity: 55% | Gas: 120 | Light: 560 | Motion: NO
STATUS: All conditions NORMAL — Green LED ON
--------------------------------------
Temp: 28.0°C | Humidity: 55% | Gas: 520 | Light: 560 | Motion: NO
ALERT: Gas level HIGH (520)
STATUS: BUZZER ON — Check warehouse immediately!
--------------------------------------
Temp: 28.0°C | Humidity: 55% | Gas: 110 | Light: 560 | Motion: YES
ALERT: Motion / intrusion detected!
STATUS: BUZZER ON — Check warehouse immediately!
--------------------------------------
```

---

##  Libraries Used

- [DHT sensor library by Adafruit](https://github.com/adafruit/DHT-sensor-library)

---

## 👥 Team Details
 
| Name             | SRN          | 
|------------------|--------------|
| Bindushree L R   |PES1UG24AM901 |
| Harsha Rajeswari |PES1UG24AM014 | 
| Amruta Sai       |PES1UG24AM035 | 
