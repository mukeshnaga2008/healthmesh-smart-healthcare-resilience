# HEALTHMESH — MQTT Communication Specification

**Broker:** Eclipse Mosquitto &nbsp;|&nbsp; **Transport:** Local Wi-Fi (IEEE 802.11) &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN`

---

## 1. Topic Namespace (`healthmesh/#`)

| Topic | Publisher | Subscriber(s) | QoS (Target) | Purpose |
| :--- | :--- | :--- | :---: | :--- |
| `healthmesh/smartward/occupancy` | `ESP32 #1` (SMARTWARD) | FastAPI Backend, Dashboard, Twin | `1` | Bed occupancy states (`BED-01`–`BED-04`), pressure values, ward utilization |
| `healthmesh/smartward/flow` | `ESP32 #1` (SMARTWARD) | FastAPI Backend, Dashboard, Twin | `1` | Directional IR break-beam entry/exit counts |
| `healthmesh/criticalguard/environment` | `ESP32 #2` (CRITICALGUARD) | FastAPI Backend, Dashboard, Twin | `0`/`1` | BME280 ambient temperature, humidity, and threshold flags |
| `healthmesh/criticalguard/power` | `ESP32 #2` (CRITICALGUARD) | FastAPI Backend, RESCUEGRID, Twin | `1` | INA219 low-voltage DC bus voltage, current, and `power_status` |
| `healthmesh/criticalguard/water` | `ESP32 #2` (CRITICALGUARD) | FastAPI Backend, Dashboard, Twin | `1` | Reservoir water-level reading and alert flags |
| `healthmesh/rescuegrid/alerts` | `ESP32 #3` / FastAPI | FastAPI Backend, Dashboard, Twin | `1` | Emergency alerts, backup switching transitions, response timing |
| `healthmesh/rescuegrid/heartbeat` | All 3 ESP32 Nodes | RESCUEGRID Watchdog, FastAPI | `0`/`1` | Periodic keep-alive telemetry for missing-node timeout detection |
| `healthmesh/system/status` | FastAPI Backend / Broker LWT | Dashboard, Digital Twin | `1` | Overall gateway connectivity, active node count, system mode |

---

## 2. Bidirectional Interaction Pattern

```mermaid
sequenceDiagram
    participant CG as CRITICALGUARD (ESP32 #2)
    participant MQ as Eclipse Mosquitto
    participant RG as RESCUEGRID (ESP32 #3)
    participant API as FastAPI Backend

    CG->>MQ: PUBLISH healthmesh/criticalguard/power (DC drop)
    MQ->>API: Deliver power telemetry
    MQ->>RG: Deliver power-drop alert subscription
    RG->>RG: Switch demo load to protected DC backup
    RG->>MQ: PUBLISH healthmesh/rescuegrid/alerts (backup_active)
    MQ->>API: Deliver alert + response timing
```

---

## 3. Security & Credential Hygiene

- Broker usernames, passwords, and Wi-Fi SSIDs must **never** be hardcoded in committed firmware or Python files.
- Use `.env` (gitignored) on the backend and untracked local `secrets.h` headers for ESP32 firmware builds.
- Document required placeholders only in `.env.example` and `secrets.h.example`.
