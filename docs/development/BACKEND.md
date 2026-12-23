# HEALTHMESH — Backend Architecture Guide

**Stack:** Python + FastAPI + Paho MQTT + Pydantic + PostgreSQL + SQLAlchemy  
**Status:** `PLANNED` (Architecture & schemas finalized; application code scheduled for Phase 3)

---

## 1. Planned Responsibilities (`backend/`)

1. **MQTT Ingestion Worker (`Paho MQTT`):** Subscribes to `healthmesh/#` on the local Eclipse Mosquitto broker.
2. **Schema & Provenance Validation (`Pydantic`):** Rejects malformed payloads and enforces explicit `data_source` (`prototype`, `public_dataset`, `simulated_scenario`).
3. **Database Persistence (`SQLAlchemy` + `PostgreSQL`):** Writes validated events to relational time-series and audit tables (`smartward_events`, `criticalguard_telemetry`, `rescuegrid_events`).
4. **Live Broadcast (`FastAPI WebSockets`):** Pushes verified state updates to the React Command-Centre Dashboard and Three.js Digital Twin.
5. **Resilience Scenario Engine (`Pandas` + `NumPy` + `NetworkX`):** Computes graph dependency impacts and compares candidate interventions strictly in isolated simulation endpoints.

## 2. Planned API Surface

| Method & Path | Purpose | Status |
| :--- | :--- | :--- |
| `GET /api/health` | Gateway, PostgreSQL, and Mosquitto broker health status | `PLANNED` |
| `GET /api/telemetry/smartward` | Latest & historical ward occupancy and doorway flow | `PLANNED` |
| `GET /api/telemetry/criticalguard` | Latest & historical temperature, humidity, DC power, water level | `PLANNED` |
| `GET /api/telemetry/rescuegrid` | Node heartbeat matrix, alerts, and backup transfer logs | `PLANNED` |
| `POST /api/scenarios/evaluate` | Run isolated NetworkX disruption scenario comparison (`simulated_scenario`) | `PLANNED` |
| `WS /ws/live` | Real-time telemetry & Digital Twin state stream | `PLANNED` |

See [`backend/README.md`](../../backend/README.md) and [`backend/.env.example`](../../backend/.env.example).
