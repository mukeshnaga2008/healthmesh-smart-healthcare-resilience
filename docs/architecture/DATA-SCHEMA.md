# HEALTHMESH — Data Collection & Schema Specification

**Database:** PostgreSQL + SQLAlchemy ORM &nbsp;|&nbsp; **Validation:** Pydantic &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN`

![HEALTHMESH Data Pipeline](../../media/healthmesh-data-flow.png)
*Eight-stage pipeline enforcing Pydantic validation and explicit `data_source` provenance.*

---

## 1. Data Provenance Policy (`data_source`)

Every telemetry packet, database row, and analytics export must include a `data_source` enum:

| `data_source` Value | Meaning | Mixing Policy |
| :--- | :--- | :--- |
| `prototype` | Live readings captured from physical ESP32 hardware | Never synthesized or altered |
| `public_dataset` | Public infrastructure or geographic dataset used for framing | Kept in clearly tagged reference tables |
| `simulated_scenario` | Wokwi virtual runs or NetworkX fault-injection scenarios | Visually badged `SIMULATED` in UI & Twin |

---

## 2. Core Table / Payload Schemas

### A. SMARTWARD Telemetry (`smartward_events`)
```json
{
  "timestamp": "2026-12-23T10:15:30Z",
  "bed_id": "BED-01",
  "occupancy_status": "occupied",
  "pressure_value": 642,
  "entry_count": 4,
  "exit_count": 1,
  "ward_utilization": 75.0,
  "data_source": "simulated_scenario"
}
```
*Schema fields:* `timestamp, bed_id, occupancy_status, pressure_value, entry_count, exit_count, data_source` *(plus derived `ward_utilization` where aggregated).*

### B. CRITICALGUARD Telemetry (`criticalguard_telemetry`)
```json
{
  "timestamp": "2026-12-23T10:15:32Z",
  "temperature": 25.4,
  "humidity": 54.0,
  "voltage": 5.02,
  "current": 0.48,
  "water_level": 78.0,
  "power_status": "nominal",
  "data_source": "simulated_scenario"
}
```
*Schema fields:* `timestamp, temperature, humidity, voltage, current, water_level, power_status, data_source`

### C. RESCUEGRID Events (`rescuegrid_events`)
```json
{
  "timestamp": "2026-12-23T10:15:35Z",
  "node_id": "ESP32-NODE-03",
  "communication_status": "online",
  "heartbeat_status": "active",
  "alert_type": "dc_backup_transfer",
  "backup_status": "backup_active",
  "response_time": 120,
  "data_source": "simulated_scenario"
}
```
*Schema fields:* `timestamp, node_id, communication_status, heartbeat_status, alert_type, backup_status, response_time, data_source`

*(Values above are structural schema examples tagged `simulated_scenario`, not measured prototype outputs.)*
