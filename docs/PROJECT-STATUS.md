# HEALTHMESH — Project Status & Milestone Dashboard

**Project:** HEALTHMESH — *IoT-Enabled Smart Healthcare Infrastructure Monitoring and Resilience Management System with Digital Twin and Integrated Emergency Response*  
**Team:** `VITALSYNC` (6 Members) &nbsp;|&nbsp; **Institution:** Bannari Amman Institute of Technology &nbsp;|&nbsp; **Mentor:** Syed Althaf (`EC11071`)  
**Current Stage:** `HARDWARE-INTEGRATED SYSTEM DESIGN — ROUND 2`  
**Last Updated:** `2026-12-23`

---

## 1. Status Taxonomy (Engineering Honesty Standard)

| Status Label | Strict Definition |
| :--- | :--- |
| `COMPLETED DESIGN` | Architecture, requirements, component selection, or schemas are formally defined for Round 2. |
| `IMPLEMENTED` | Actual working code, scripts, static web assets, or validated workflows exist in the repository. |
| `IN DEVELOPMENT` | Starter scaffolds, templates, circuit design preparation, or active implementation underway. |
| `SIMULATION ONLY` | Configured for virtual simulation (e.g., Wokwi or synthetic scenario modeling); not physical hardware. |
| `PLANNED` | Scheduled for Phase 3 procurement, fabrication, or software build; no production source exists yet. |
| `PENDING VALIDATION` | Requires physical hardware assembly and empirical benchtop measurement before results can be reported. |

---

## 2. Master Component Status Matrix

| Component | Current Status | Evidence / Repository Location | Next Milestone |
| :--- | :--- | :--- | :--- |
| **System Architecture** | `COMPLETED DESIGN` | `README.md`, `docs/architecture/SYSTEM-ARCHITECTURE.md`, `media/healthmesh-architecture-diagram.png` | Lock exact pinouts & electrical load budget |
| **Hardware Component Selection** | `COMPLETED DESIGN` | `README.md`, `engineering/electrical/README.md` | Verify converter, fuse & battery ratings |
| **Bill of Materials (BoM)** | `COMPLETED DESIGN` | `README.md` (48-item Round 2 BoM), `media/healthmesh-bom.png` | Finalize vendor quotes & Phase 3 procurement |
| **CAD & Mechanical Layout** | `IN DEVELOPMENT` | `engineering/cad/README.md`, `docs/development/CAD-AND-FABRICATION.md` | Create 3D enclosure & 6-zone baseplate CAD files |
| **Physical Fabrication** | `PLANNED` | `engineering/fabrication/README.md` | Procure materials and assemble miniature hospital model |
| **SMARTWARD Firmware** | `IN DEVELOPMENT` | `firmware/SMARTWARD/` (PlatformIO template & pin map) | Implement FSR calibration & IR debounce; bench test |
| **CRITICALGUARD Firmware** | `IN DEVELOPMENT` | `firmware/CRITICALGUARD/` (PlatformIO template & pin map) | Implement BME280/INA219/water polling; calibrate |
| **RESCUEGRID Firmware** | `IN DEVELOPMENT` | `firmware/RESCUEGRID/` (PlatformIO template & pin map) | Implement heartbeat watchdog & DC backup switching |
| **Wokwi Simulation** | `SIMULATION ONLY` | `simulation/wokwi/{SMARTWARD,CRITICALGUARD,RESCUEGRID}/` | Execute & verify simulation runs in Wokwi |
| **MQTT Integration** | `COMPLETED DESIGN` | `docs/architecture/MQTT-COMMUNICATION.md` (8 topics defined) | Stand up local Eclipse Mosquitto broker & test pub/sub |
| **Backend (FastAPI + PostgreSQL)** | `PLANNED` | `backend/README.md`, `docs/development/BACKEND.md`, `docs/architecture/DATA-SCHEMA.md` | Implement Paho MQTT subscriber, Pydantic models & DB |
| **Frontend Command-Centre Dashboard** | `PLANNED` | `frontend/README.md`, `docs/development/FRONTEND.md`, `media/healthmesh-dashboard.png` | Build React + TypeScript + Vite + Recharts UI |
| **Digital Twin (Three.js)** | `PLANNED` | `digital-twin/README.md`, `docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md` | Build interactive 6-zone Three.js scene |
| **Testing & Validation** | `PENDING VALIDATION` | `testing/`, `docs/testing/TEST-PLAN.md` | Execute benchtop tests after hardware fabrication |
| **Physical Integration** | `PLANNED` | `docs/roadmap/PHASE-3-ROADMAP.md` | Integrate all 3 hardware stations with software stack |
| **Documentation & Showcase Website** | `IMPLEMENTED` | `README.md`, `docs/`, `docs/index.html`, `.github/workflows/` | Review PR and merge to `main` |

---

## 3. Data Provenance Enforcement Status

All data streams across the architecture must carry an explicit `data_source` classification:

- `prototype` — Telemetry acquired from physical ESP32 hardware stations (none recorded yet; `PENDING VALIDATION`).
- `public_dataset` — Reference public healthcare infrastructure datasets (`PLANNED`).
- `simulated_scenario` — Synthetic fault injections, Wokwi virtual runs, and NetworkX scenario modeling (`SIMULATION ONLY`).

---

## 4. Development Milestone Roadmap

```mermaid
flowchart LR
    M1["Round 2 Design\nCOMPLETED DESIGN\n3-Module Architecture & BoM"] --> M2["Engineering Prep\nIN DEVELOPMENT\nCAD, Schematics & Firmware Templates"]
    M2 --> M3["Wokwi Virtual Bench\nSIMULATION ONLY\n3-Node Logic & MQTT Payload Checks"]
    M3 --> M4["Phase 3 Fabrication\nPLANNED\nProcurement, PCB & Miniature Model"]
    M4 --> M5["Full-Stack Integration\nPLANNED\nMosquitto, FastAPI, React & Three.js"]
    M5 --> M6["Bench Validation\nPENDING VALIDATION\nMeasured Accuracy, Latency & Demo"]
```
