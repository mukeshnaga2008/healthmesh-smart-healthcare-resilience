# Submodule 02 — CRITICALGUARD

**Full Name:** Environmental and Utility Infrastructure Monitoring System  
**Module Co-Leads:** `GOWRIPRIYA S` (`7376252AL129`) & `SHRIYA V` (`7376252BT215`)  
**Status:** `COMPLETED DESIGN` (BoM Finalized for Round 2; Firmware `IN DEVELOPMENT`)

![CRITICALGUARD 3D Station Concept](../../media/criticalguard-3d.png)
*Conceptual 3D visualization of CRITICALGUARD with ESP32, OLED, BME280, INA219, water-level tank, warning LEDs, and buzzer. (Conceptual render.)*

---

## 1. Functional Scope

CRITICALGUARD supervises ambient environmental stability and selected low-voltage utility parameters in the miniature hospital's Utility Room and Power Zone:
- Ambient temperature and relative humidity measurement via `BME280` (I2C).
- Low-voltage DC rail voltage and current monitoring via `INA219` (I2C high-side shunt monitor).
- Miniature utility reservoir water-level monitoring via a low-voltage water-level sensor.
- Immediate threshold evaluation triggering a local buzzer, status LEDs, OLED alerts, and MQTT notifications.

---

## 2. Finalized Round 2 Hardware List

| Component | Qty | Role |
| :--- | :---: | :--- |
| ESP32 DevKit Board | 1 | Edge microcontroller, I2C bus master, ADC sampling, MQTT publisher |
| BME280 Sensor | 1 | Ambient temperature & relative humidity sensing |
| INA219 Sensor | 1 | Low-voltage DC bus voltage & current sensing |
| Water-Level Sensor | 1 | Miniature utility reservoir level detection |
| OLED Display (I2C) | 1 | Live temperature, humidity, V/mA, water level & alert banner |
| Buzzer & Status LEDs + Resistors | 1 + qty | Local acoustic and visual threshold warnings |
| Prototype PCB & Connectors | Appropriate qty | Compact utility node construction |

---

## 3. Signal Processing & Workflow

```text
BME280 (I2C) + INA219 (I2C) + Water-Level Probe (ADC)
  → ESP32 Threshold & Voltage-Drop Check
  → Local OLED + Buzzer + LEDs
  → MQTT Publish (environment, power, water topics)
  → FastAPI + PostgreSQL + RESCUEGRID Trigger → Digital Twin & Dashboard
```

- **Safety Boundary:** The INA219 measures **only safe low-voltage DC demonstration rails**; no AC mains voltage sensing is connected.
- **Proposed Pin & Simulation Files:** See [`firmware/CRITICALGUARD/`](../../firmware/CRITICALGUARD/) and [`simulation/wokwi/CRITICALGUARD/`](../../simulation/wokwi/CRITICALGUARD/).
