# Submodule 03 — RESCUEGRID

**Full Name:** Emergency Communication and Low-Voltage Backup Response System  
**Module Leads:** `PRIYADHARSHINI V` (`7376251CS346`) & `LOGAVARSHINI P` (`7376252AD224`)  
**Status:** `COMPLETED DESIGN` (BoM Finalized for Round 2; Firmware `IN DEVELOPMENT`)

![RESCUEGRID 3D Station Concept](../../media/rescuegrid-3d.png)
*Conceptual 3D visualization of RESCUEGRID illustrating the controller hub, protected low-voltage DC backup pack, emergency console, and distributed heartbeat beacons. (Conceptual render.)*

---

## 1. Functional Scope

RESCUEGRID supervises distributed communication reliability and executes the protected low-voltage backup response demonstration:
- Tracks periodic MQTT heartbeats from `SMARTWARD`, `CRITICALGUARD`, and itself.
- Identifies missing or silent nodes when heartbeat intervals time out.
- Subscribes to utility-fault triggers (`healthmesh/criticalguard/power`) and backend emergency alerts.
- Actuates a **suitably rated low-voltage DC switching module** to transfer a protected miniature demonstration load onto a **fused low-voltage backup DC supply**.
- Logs alert timestamps, switching states, and response timing via MQTT to PostgreSQL.

---

## 2. Finalized Round 2 Hardware List

| Component | Qty | Role |
| :--- | :---: | :--- |
| ESP32 DevKit Board | 1 | Watchdog supervisor, bidirectional MQTT client, switch GPIO control |
| Suitable Low-Voltage DC Switching Module | 1 | Transfers protected DC demonstration load to backup rail *(verify rating after load calculation)* |
| Protected Low-Voltage Backup Supply | 1 | Fused DC backup energy source *(verify chemistry/capacity after load calculation)* |
| Compatible DC-DC Converter | Appropriate qty | Regulated voltage rail matching demonstration load *(verify rating after load calculation)* |
| Fuse and Holder | Appropriate qty | Mandatory overcurrent protection on backup & load circuits |
| OLED Display, Buzzer, LEDs, Terminal Blocks | 1 + qty | Local heartbeat, emergency alert & backup-active indicators |

---

## 3. Electrical Safety Constraint

> **Strict Low-Voltage DC Boundary:** All switching tests run inside a fused, low-voltage DC benchtop circuit. **No hospital mains electricity, AC relays, or live medical infrastructure is ever connected.**

- **Proposed Pin & Simulation Files:** See [`firmware/RESCUEGRID/`](../../firmware/RESCUEGRID/) and [`simulation/wokwi/RESCUEGRID/`](../../simulation/wokwi/RESCUEGRID/).
