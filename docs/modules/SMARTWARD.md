# Submodule 01 — SMARTWARD

**Full Name:** Smart Ward Occupancy and Patient-Flow Monitoring System  
**Module Leads:** `MUKESH M` (`7376252BT165`) & `PRANAVI M` (`7376252BT177`)  
**Status:** `COMPLETED DESIGN` (BoM Finalized for Round 2; Firmware `IN DEVELOPMENT`)

![SMARTWARD 3D Hardware Concept](../../media/smartward-3d.png)
*Conceptual 3D visualization of SMARTWARD showing four pressure-monitored beds, IR break-beam doorway gates, and ESP32 controller. (Conceptual render.)*

---

## 1. Functional Scope

SMARTWARD models ward capacity and doorway movement inside a miniature four-bed hospital bay:
- Continuous analog force sensing beneath four miniature beds (`BED-01` to `BED-04`) using Force Sensitive Resistors (FSR).
- Directional entry and exit detection at the ward threshold using two sequential pairs of IR break-beam sensors.
- Debounced state evaluation and local visual readout on an I2C OLED screen and status LEDs.
- Structured MQTT publishing over Wi-Fi to the Eclipse Mosquitto broker.

---

## 2. Finalized Round 2 Hardware List

| Component | Qty | Role |
| :--- | :---: | :--- |
| ESP32 DevKit Board | 1 | Edge microcontroller, ADC sampling, GPIO interrupts, Wi-Fi/MQTT |
| FSR Pressure Sensors | 4 | Bed occupancy sensing under 4 miniature beds |
| IR Break-Beam Sensor Pairs | 2 pairs | Directional doorway crossing sequence detection |
| OLED Display (I2C) | 1 | Local occupancy count, entry/exit tally, Wi-Fi/MQTT status |
| Status LEDs & Current-Limiting Resistors | Appropriate qty | Per-bed occupancy & node status indication |
| Push Buttons | Appropriate qty | Local calibration / manual demo counter reset |
| Prototype PCB / Breadboard, Jumpers, Connectors | Appropriate qty | Modular assembly & benchtop testing |

---

## 3. Signal Processing & Workflow

```text
FSR Voltage Dividers (ADC1) + IR Break-Beams (GPIO)
  → ESP32 Debounce & Sequence State Machine
  → Local OLED + Status LEDs
  → MQTT Publish (healthmesh/smartward/occupancy & healthmesh/smartward/flow)
  → FastAPI + PostgreSQL → Digital Twin & Command Centre
```

- **Directional IR Logic:** Crossing `IR_OUTER` followed by `IR_INNER` within a configurable timeout window increments `entry_count`; the reverse sequence (`IR_INNER` → `IR_OUTER`) increments `exit_count`.
- **Proposed Pin & Simulation Files:** See [`firmware/SMARTWARD/`](../../firmware/SMARTWARD/) and [`simulation/wokwi/SMARTWARD/`](../../simulation/wokwi/SMARTWARD/).
