<div align="center">

![HEALTHMESH — Connected Smart Healthcare Infrastructure & Digital Twin Architecture](media/healthmesh-hero.png)

# HEALTHMESH

#### `SMARTWARD` &nbsp;&bull;&nbsp; `CRITICALGUARD` &nbsp;&bull;&nbsp; `RESCUEGRID` &nbsp;&bull;&nbsp; `DIGITAL TWIN` &nbsp;&bull;&nbsp; `RESILIENCE ANALYTICS`

### IoT-Enabled Smart Healthcare Infrastructure Monitoring and Resilience Management System with Digital Twin and Integrated Emergency Response

*"Connecting Healthcare Infrastructure. Visualizing Resilience. Enabling Smarter Response."*

[Overview](#project-overview-and-description) &nbsp;&bull;&nbsp; [Problem](#problem-statement) &nbsp;&bull;&nbsp; [Ecosystem](#integrated-solution-and-system-ecosystem) &nbsp;&bull;&nbsp; [Modules](#submodule-01-smartward) &nbsp;&bull;&nbsp; [Architecture](#system-architecture) &nbsp;&bull;&nbsp; [Bill of Materials](#hardware-blueprint-and-finalized-bill-of-materials) &nbsp;&bull;&nbsp; [Digital Twin](#digital-twin-central-3d-environment) &nbsp;&bull;&nbsp; [Dashboard](#command-centre-dashboard) &nbsp;&bull;&nbsp; [Backup Demo](#controlled-low-voltage-backup-demonstration) &nbsp;&bull;&nbsp; [Team VITALSYNC](#team-members-vitalsync)

</div>

---

### Executive Snapshot

| Project Identity | Organization & Guidance | Engineering Status | Platform Scope |
| :--- | :--- | :--- | :--- |
| **Platform:** `HEALTHMESH` | **Team:** `VITALSYNC` (6 Members) | **Stage:** `HARDWARE-INTEGRATED SYSTEM DESIGN — ROUND 2` | **Domain:** Smart Healthcare Infrastructure & Resilience |
| **Track:** `HACKSPRINT Phase 2` | **Institution:** Bannari Amman Institute of Technology | **Hardware BoM:** `FINALIZED FOR ROUND 2` | **Environment:** Academic Miniature Demonstrator |
| **Repository:** [healthmesh-smart-healthcare-resilience](https://github.com/mukeshnaga2008/healthmesh-smart-healthcare-resilience) | **Mentor:** `Syed Althaf (EC11071)` | **Build & Code:** `IN DEVELOPMENT` / `PLANNED FOR PHASE 3` | **Electrical Boundary:** Protected Low-Voltage DC Only |

### Integrated Three-Submodule Overview

| Submodule | Primary Domain | Core Hardware Baseline | Telemetry & Response Role |
| :--- | :--- | :--- | :--- |
| **01 &bull; `SMARTWARD`** | Ward Occupancy & Patient Flow | `ESP32` + `4× FSR` + `2× IR Break-Beam Pairs` + `OLED` | Detects bed occupancy & directional doorway traffic across 4 miniature beds |
| **02 &bull; `CRITICALGUARD`** | Environment & Low-Voltage Utilities | `ESP32` + `BME280` + `INA219` + `Water-Level Sensor` + `Buzzer` | Monitors temperature, humidity, DC voltage/current & water level with threshold alerts |
| **03 &bull; `RESCUEGRID`** | Emergency Comms & Backup Response | `ESP32` + `Low-Voltage DC Switch` + `Protected Backup` + `Fuse` | Tracks node heartbeats, raises emergency alerts & transfers demo load to backup DC |

> [!IMPORTANT]
> **Engineering Status & Conceptual Visuals:** Visual renders and interface concepts in this repository are **conceptual design illustrations** supporting the **Round 2 hardware-integrated system design**. Submodule architectures, software stack selections, and the hardware Bill of Materials are **Finalized for Round 2**, while physical procurement, fabrication, firmware coding, and benchtop validation are **Planned for Phase 3**. No fabricated test measurements or clinical deployment claims are made.

---

## Navigation Index

| Part A — Architecture & Hardware | Part B — Software, Twin & Governance |
| :--- | :--- |
| [01. Project Overview and Description](#project-overview-and-description) | [14. Controlled Low-Voltage Backup Demonstration](#controlled-low-voltage-backup-demonstration) |
| [02. Problem Statement](#problem-statement) | [15. Existing Approach vs HEALTHMESH](#existing-approach-vs-healthmesh) |
| [03. Integrated Solution and System Ecosystem](#integrated-solution-and-system-ecosystem) | [16. Novelty and Innovation](#novelty-and-innovation) |
| [04. Submodule 01: SMARTWARD](#submodule-01-smartward) | [17. Testing and Validation Framework](#testing-and-validation-framework) |
| [05. Submodule 02: CRITICALGUARD](#submodule-02-criticalguard) | [18. SDG Alignment and Potential Impact](#sdg-alignment-and-potential-impact) |
| [06. Submodule 03: RESCUEGRID](#submodule-03-rescuegrid) | [19. Market and Application Potential](#market-and-application-potential) |
| [07. System Architecture](#system-architecture) | [20. Future Development and Phase 3 Roadmap](#future-development-and-phase-3-roadmap) |
| [08. Hardware Blueprint and Finalized Bill of Materials](#hardware-blueprint-and-finalized-bill-of-materials) | [21. Project Safety and Limitations](#project-safety-and-limitations) |
| [09. Technologies and Tools Used](#technologies-and-tools-used) | [22. Team Members: VITALSYNC](#team-members-vitalsync) |
| [10. MQTT and Data Communication](#mqtt-and-data-communication) | [23. Repository Structure](#repository-structure) |
| [11. Data Collection and Dataset Strategy](#data-collection-and-dataset-strategy) | [24. How to Run](#how-to-run) |
| [12. Digital Twin: Central 3D Environment](#digital-twin-central-3d-environment) | [25. References](#references) |
| [13. Command-Centre Dashboard](#command-centre-dashboard) | |

---

## Project Overview and Description

### Project Title
**IoT-Enabled Smart Healthcare Infrastructure Monitoring and Resilience Management System with Digital Twin and Integrated Emergency Response**

### Description
**HEALTHMESH** is a hardware-integrated academic smart healthcare infrastructure demonstrator developed by **Team VITALSYNC** at **Bannari Amman Institute of Technology** under the mentorship of **Syed Althaf (EC11071)**. The platform unifies three coordinated physical IoT submodules—**SMARTWARD**, **CRITICALGUARD**, and **RESCUEGRID**—with an **ESP32 + Wi-Fi / MQTT** communication layer, a **Python FastAPI + PostgreSQL** backend, a **Three.js** 3D Digital Twin environment, a **React + TypeScript** command-centre interface, and **Python / NetworkX** resilience scenario analytics.

Healthcare facilities depend on interconnected physical layers: inpatient ward occupancy, ambient environmental stability, low-voltage utility continuity, and reliable distributed node communication. Rather than treating these layers as isolated experiments, HEALTHMESH connects them into one synchronized infrastructure observability and resilience-analysis demonstrator.

### Core Engineering Philosophy

```text
SENSE  →  CONNECT  →  MONITOR  →  VISUALIZE  →  ANALYSE  →  RESPOND
```

| Stage | Platform Role |
| :--- | :--- |
| **SENSE** | Acquire physical ward occupancy, doorway flow, temperature, humidity, DC voltage/current, water level, and node status across three hardware stations. |
| **CONNECT** | Stream topic-structured telemetry bidirectionally over Wi-Fi / MQTT through an Eclipse Mosquitto broker to a FastAPI backend. |
| **MONITOR** | Supervise thresholds, node heartbeats, missing-node timeouts, and low-voltage utility continuity in real time. |
| **VISUALIZE** | Synchronize physical telemetry into a 3D Three.js Digital Twin and a unified React command-centre dashboard. |
| **ANALYSE** | Archive verified records with explicit `data_source` provenance in PostgreSQL and evaluate resilience scenarios in Python / NetworkX. |
| **RESPOND** | Trigger local audiovisual alerts and execute a controlled, fused low-voltage DC backup switching response via RESCUEGRID. |

### Round 2 Project Progress & Status

| Milestone Category | Items | Status Label |
| :--- | :--- | :--- |
| **System Reframing & Strategy** | Original concept upgraded into a hardware-integrated platform; three-submodule integration strategy established | `COMPLETED DESIGN` |
| **Submodule Engineering Designs** | SMARTWARD, CRITICALGUARD, and RESCUEGRID designs defined; integrated system architecture established | `COMPLETED DESIGN` |
| **Component & Stack Selection** | Hardware component selection completed; software technology stack selected; data acquisition, communication, Digital Twin, and command-centre architectures defined | `COMPLETED DESIGN` |
| **Round 2 Hardware BoM & Phase 3 Plan** | Exhaustive Hardware Bill of Materials finalized for Round 2; Phase 3 fabrication and validation approach established | `FINALIZED FOR ROUND 2` |
| **Active Engineering Work** | Detailed circuit/subsystem schematics, firmware & software implementation, hardware procurement, physical fabrication, integration & testing preparation | `IN DEVELOPMENT` |
| **Physical Prototype Evidence** | Completed physical prototype, integrated hardware testing, measured performance results, validated sensor accuracy, real-world hospital deployment | `PLANNED FOR PHASE 3` *(Pending evidence)* |

> **Repository:** [https://github.com/mukeshnaga2008/healthmesh-smart-healthcare-resilience](https://github.com/mukeshnaga2008/healthmesh-smart-healthcare-resilience)  
> **Categories:** Smart Healthcare Infrastructure &bull; Internet of Things &bull; Embedded Systems &bull; Digital Twin &bull; Infrastructure Monitoring &bull; Resilience Management &bull; Emergency Response &bull; AI/ML-Assisted Analytics

![HEALTHMESH Architectural Smart Hospital Facility Concept](media/healthmesh-campus-glass.png)
*Conceptual architectural visualization of connected healthcare wings linked by optical telemetry conduits to a central Digital Twin core. (Conceptual illustration.)*

---

## Problem Statement

Healthcare facilities operate as tightly coupled physical ecosystems where localized infrastructure disturbances can cascade across departments. Even within miniature and academic infrastructure modeling contexts, seven operational challenges limit situational awareness:

1. **Fragmented Infrastructure Monitoring:** Ward utilization, environmental conditions, electrical bus parameters, and water levels are commonly tracked in disconnected tools without a shared timeline.
2. **Limited Centralized Visibility Across Facility Zones:** Operators lack a unified spatial view showing how utility-room or power-zone events affect inpatient wards, ICU wings, and emergency bays.
3. **Delayed Identification of Environmental and Utility Abnormalities:** Temperature drifts, humidity shifts, reservoir level anomalies, and low-voltage supply drops may go unnoticed without continuous threshold supervision.
4. **Challenges in Monitoring Ward Occupancy and Patient Flow:** Relying solely on manual updates makes it difficult to track bed state transitions and ward doorway traffic dynamically.
5. **Distributed IoT Node Communication Failures:** If an edge controller loses connectivity or freezes without heartbeat supervision, central dashboards can silently display stale data.
6. **Limited Visibility Into Infrastructure Disruption Scenarios:** Evaluating backup response or fault propagation requires linking live physical telemetry with structured what-if modeling.
7. **Difficulty Understanding Interconnected Infrastructure Impact:** Without graph-based dependency analysis and spatial visualization, stakeholders struggle to compare alternative mitigation strategies.

### Key Stakeholders

| Stakeholder Group | Why Integrated Infrastructure Visibility Matters |
| :--- | :--- |
| **Hospital Administrators** | Gain high-level facility readiness, ward capacity, and operational continuity awareness. |
| **Facility Managers** | Monitor ambient environmental stability, utility reserves, and power-rail health centrally. |
| **Biomedical Engineering Teams** | Track infrastructure dependencies surrounding non-clinical support spaces and utility zones. |
| **Maintenance Personnel** | Receive early threshold warnings, water-level alerts, and missing-node fault notifications. |
| **Healthcare Infrastructure Planners** | Study fault propagation and compare candidate resilience interventions via scenario analysis. |
| **Emergency Response Coordinators** | Observe node connectivity, alert timelines, and backup power switching status during disruptions. |

> **Scope Boundary:** HEALTHMESH monitors **infrastructure parameters** (occupancy, doorway flow, ambient environment, low-voltage DC power, water level, and node connectivity) in an academic miniature demonstrator. It does **not** directly monitor clinical patient conditions or medical vital signs.

---

## Integrated Solution and System Ecosystem

![HEALTHMESH Integrated Three-Submodule Ecosystem](media/healthmesh-ecosystem.png)
*Conceptual ecosystem visualization illustrating SMARTWARD, CRITICALGUARD, and RESCUEGRID converging on the central MQTT, Digital Twin, and Command-Centre architecture. (Conceptual illustration.)*

![HEALTHMESH Multi-Wing Facility & Command Integration Concept](media/healthmesh-ecosystem-campus.png)
*Conceptual campus integration view showing decentralized healthcare zones exchanging telemetry with a unified command hub. (Conceptual illustration.)*

HEALTHMESH is engineered as **one integrated major project** composed of **three coordinated physical submodules** connected to a shared IoT and software intelligence layer:

- **MODULE 1 — SMARTWARD:** Monitors miniature four-bed ward occupancy and directional doorway traffic (`FSR` + `IR break-beam`).
- **MODULE 2 — CRITICALGUARD:** Monitors ambient temperature/humidity (`BME280`), low-voltage DC rail voltage/current (`INA219`), and utility water level.
- **MODULE 3 — RESCUEGRID:** Supervises IoT node heartbeats, dispatches emergency notifications, and demonstrates controlled, fused low-voltage DC backup switching.

### Key Features

- **Unified Three-Submodule Hardware Architecture:** Combines occupancy, environmental/utility, and emergency-response sensing on dedicated ESP32 DevKit controllers.
- **Bidirectional MQTT Telemetry & Control:** Uses Eclipse Mosquitto across eight structured `healthmesh/*` topics for telemetry ingestion and alert/response coordination.
- **Real-Time 3D Digital Twin:** Represents six distinct miniature hospital zones in Three.js synchronized with backend state.
- **Command-Centre Observability:** Provides centralized React + TypeScript dashboards for telemetry, node health, alert history, and backup status.
- **Hybrid Data Provenance & Resilience Analytics:** Enforces strict `data_source` separation (`prototype`, `public_dataset`, `simulated_scenario`) and models disruption scenarios using Python, Pandas, NumPy, NetworkX, and AI/ML anomaly logic.

---

## Submodule 01: SMARTWARD

**Full Name:** Smart Ward Occupancy and Patient-Flow Monitoring System &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN` / `FINALIZED FOR ROUND 2`

![SMARTWARD 3D Hardware Station Concept](media/smartward-3d.png)
*Conceptual 3D cutaway render of SMARTWARD showing four miniature demonstration beds on pressure-sensing pads, IR doorway beams, ESP32 + breadboard assembly, and holographic occupancy readout. (Conceptual illustration.)*

![SMARTWARD Pressure Grid & Optical Break-Beam Gate Concept](media/smartward-sensors-3d.png)
*Conceptual 3D close-up of the SMARTWARD sensing layout highlighting four pressure-monitored beds, paired optical break-beam pillars, and the ESP32 controller with OLED pulse display. (Conceptual illustration.)*

### Purpose
Physical monitoring of miniature ward occupancy and patient-flow events across a four-bed demonstration ward bay.

### Proposed Functions
- Bed occupancy detection across four miniature demonstration beds
- Pressure-based sensing using Force Sensitive Resistors (FSR)
- Directional entry and exit detection across ward doorway thresholds
- Occupancy-state identification with local debounce filtering
- Ward utilization calculation and visualization
- Structured MQTT event transmission
- Centralized monitoring via the Digital Twin and Command Centre

### Proposed Hardware (`FINALIZED FOR ROUND 2`)
- **Controller:** ESP32 DevKit board (1)
- **Occupancy Sensors:** FSR pressure sensors (4)
- **Flow Sensors:** IR break-beam sensor pairs (2 pairs)
- **Local Interface & Support:** OLED display (1), status LEDs, push buttons, current-limiting resistors, prototype PCB or breadboard, jumper wires, connectors, regulated DC supply

### Submodule Workflow

```text
Bed sensors and entry sensors  →  ESP32  →  Occupancy processing  →  MQTT  →  Backend  →  Database  →  Digital Twin  →  Command Centre
```

Each bed's FSR analog resistance shift registers occupancy when a demonstration load is applied, while the paired IR break-beam thresholds detect crossing order to classify entries versus exits. The ESP32 updates the local OLED and LEDs immediately and publishes JSON telemetry to `healthmesh/smartward/occupancy` and `healthmesh/smartward/flow`.

---

## Submodule 02: CRITICALGUARD

**Full Name:** Environmental and Utility Infrastructure Monitoring System &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN` / `FINALIZED FOR ROUND 2`

![CRITICALGUARD 3D Environmental and Utility Station Concept](media/criticalguard-3d.png)
*Conceptual 3D hardware render of CRITICALGUARD featuring an ESP32 controller with OLED display, BME280 and INA219 sensor module, graduated water-level cylinder with probe, amber warning beacon, and acoustic buzzer. (Conceptual illustration.)*

![CRITICALGUARD Integrated Utility Console Concept](media/criticalguard-console-3d.png)
*Conceptual 3D enclosure view of CRITICALGUARD illustrating compact integration of the ESP32 controller, INA219 low-voltage DC monitor, water-level column, and status indicators. (Conceptual illustration.)*

### Purpose
Monitor selected environmental and low-voltage utility parameters in the miniature healthcare facility's utility and power zones.

### Proposed Functions
- Ambient temperature monitoring (`BME280`)
- Relative humidity monitoring (`BME280`)
- Low-voltage DC voltage measurement (`INA219`)
- Low-voltage DC current measurement (`INA219`)
- Miniature reservoir water-level monitoring
- Threshold-based local and MQTT alert generation
- Environmental and utility status visualization

### Proposed Hardware (`FINALIZED FOR ROUND 2`)
- **Controller:** ESP32 DevKit board (1)
- **Environmental Sensor:** BME280 sensor (1)
- **Power Sensor:** INA219 voltage/current sensor (1)
- **Water Sensor:** Water-level sensor (1)
- **Local Interface & Support:** OLED display (1), buzzer (1), status LEDs, resistors, connectors, prototype PCB, regulated DC supply

### Submodule Workflow

```text
Environmental and utility sensors  →  ESP32  →  Threshold analysis  →  MQTT  →  Backend  →  Database  →  Digital Twin  →  Dashboard and event alerts
```

The ESP32 polls the BME280 and INA219 over I2C alongside the water-level input. When any environmental parameter, reservoir level, or low-voltage DC bus reading crosses configured thresholds, the controller activates local buzzer/LED indicators and publishes payloads to `healthmesh/criticalguard/environment`, `healthmesh/criticalguard/power`, and `healthmesh/criticalguard/water`.

---

## Submodule 03: RESCUEGRID

**Full Name:** Emergency Communication and Low-Voltage Backup Response System &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN` / `FINALIZED FOR ROUND 2`

![RESCUEGRID 3D Emergency Communication and Backup Station Concept](media/rescuegrid-3d.png)
*Conceptual 3D hardware render of RESCUEGRID illustrating the central controller hub, smoked-acrylic protected low-voltage DC backup battery pack, emergency console, and three distributed monitoring beacons linked by heartbeat telemetry arcs. (Conceptual illustration.)*

![RESCUEGRID Low-Voltage Switching Chassis & Beacon Mesh Concept](media/rescuegrid-switch-3d.png)
*Conceptual 3D view of the RESCUEGRID switching chassis featuring protected terminal blocks, local OLED telemetry, emergency strobe indicator, and connected wireless monitoring nodes. (Conceptual illustration.)*

### Purpose
Demonstrate distributed IoT node-health monitoring, emergency communication, and controlled low-voltage DC backup switching response.

### Proposed Functions
- IoT node heartbeat monitoring across active controllers
- Communication-status supervision via MQTT broker health
- Missing-node identification on heartbeat timeout
- Emergency event notifications (local acoustic/visual + MQTT)
- Backup-state monitoring (primary DC vs. backup DC)
- Protected low-voltage DC switching demonstration
- Structured event logging for post-run traceability

### Proposed Hardware (`FINALIZED FOR ROUND 2`)
- **Controller:** ESP32 DevKit board (1)
- **Backup & Switching:** Suitable low-voltage DC switching module (1), protected low-voltage backup supply (1), compatible DC-DC converter, fuse and holder
- **Local Interface & Support:** OLED display (1), buzzer, status LEDs, terminal blocks, connectors, prototype PCB

### Submodule Workflow

```text
Node monitoring  →  Heartbeat detection  →  Event identification  →  MQTT notification  →  RESCUEGRID response  →  Controlled backup switching  →  Digital Twin update  →  Event logging
```

> **Electrical Safety Constraint:** All switching must remain strictly within an appropriately designed, **fused, low-voltage DC demonstration circuit**. **No direct hospital mains-power switching** or live clinical infrastructure experimentation is permitted.

---

## System Architecture

![HEALTHMESH Integrated System Architecture 3D Visualization](media/healthmesh-system-architecture.png)
*Conceptual 3D end-to-end architecture illustration tracing ESP32 sensor nodes through Wi-Fi/MQTT publish/subscribe channels, broker, backend services, database, analytics, holographic Digital Twin, and command screen. (Conceptual illustration.)*

![HEALTHMESH Round 2 System Architecture Diagram](media/healthmesh-architecture-diagram.png)
*Technical Round 2 system architecture specifying each hardware submodule, bidirectional Mosquitto MQTT messaging, FastAPI + PostgreSQL core, Three.js Digital Twin, React dashboard, and Python/NetworkX analytics.*

### Architecture Flow (Mermaid)

```mermaid
flowchart LR
    subgraph EDGE["Hardware Submodules (ESP32 Edge)"]
        SW["SMARTWARD\nESP32 + Occupancy Sensors"]
        CG["CRITICALGUARD\nESP32 + Env & Utility Sensors"]
        RG["RESCUEGRID\nESP32 + Comms & Backup Response"]
    end

    subgraph BROKER["Messaging Layer"]
        WIFI["Wi-Fi / MQTT\n(Bidirectional)"]
        MQ["Eclipse Mosquitto\nMQTT Broker"]
        LORA["Optional LoRa Link\n(Future Extension)"]
    end

    subgraph CORE["Backend & Persistence"]
        API["Python FastAPI Backend\nPaho MQTT + Pydantic"]
        DB["PostgreSQL Database\nSQLAlchemy ORM"]
        PROC["Data Processing & Analytics\nPandas, NumPy, NetworkX, AI/ML"]
    end

    subgraph EXP["Visualization & Resilience Layer"]
        DT["HEALTHMESH DIGITAL TWIN\nThree.js 3D Facility"]
        UI["React Command-Centre\nDashboard (TypeScript)"]
        RES["Infrastructure Monitoring &\nResilience Scenario Analysis"]
    end

    SW -->|"Telemetry"| WIFI
    CG -->|"Telemetry"| WIFI
    RG <-->|"Telemetry & Switch Commands"| WIFI
    WIFI <--> MQ
    RG -.->|"Optional Fallback"| LORA
    LORA -.-> API

    MQ <-->|"Pub/Sub Events & Triggers"| API
    API <--> DB
    DB --> PROC
    API -->|"Live State & WebSocket"| DT
    API -->|"Telemetry & Alerts"| UI
    PROC --> UI
    DT --- RES
    UI --- RES
```

---

## Hardware Blueprint and Finalized Bill of Materials

![HEALTHMESH Hardware Subsystem Blueprint](media/healthmesh-hardware-blueprint.png)
*Conceptual hardware subsystem layout illustrating the three physical modules, shared low-voltage power distribution, local gateway compute host, and separated optional extensions. (Conceptual blueprint.)*

![HEALTHMESH Round 2 Hardware Bill of Materials Showcase](media/healthmesh-bom.png)
*Visual overview of the six-category Round 2 finalized hardware Bill of Materials. (Conceptual engineering summary; procurement planned for Phase 3.)*

> **Important Round 2 Distinction:** The Bill of Materials below reflects **finalized Round 2 component selection**. It is **not** confirmed procurement, and no prices or vendor quotations are assumed. **Exact battery capacity, DC-DC converter ratings, fuse ratings, and switching current ratings are marked for engineering verification based on calculated circuit loads prior to Phase 3 procurement.**

### Complete Round 2 Hardware Bill of Materials

| S.No | Component | Module | Quantity | Purpose | Specification / Selection Requirement | Status |
| :---: | :--- | :--- | :--- | :--- | :--- | :--- |
| **A1** | ESP32 DevKit Board | SMARTWARD | 1 | Ward edge controller & Wi-Fi/MQTT node | Dual-core MCU, Wi-Fi, ADC + GPIO + I2C | `FINALIZED FOR ROUND 2` |
| **A2** | FSR Pressure Sensors | SMARTWARD | 4 | Bed occupancy pressure detection (4 beds) | Analog resistive force pads for miniature beds | `FINALIZED FOR ROUND 2` |
| **A3** | IR Break-Beam Sensor Pairs | SMARTWARD | 2 pairs | Directional doorway entry/exit detection | Matched IR emitter/receiver pairs for thresholds | `FINALIZED FOR ROUND 2` |
| **A4** | OLED Display | SMARTWARD | 1 | Local ward occupancy & node IP/status readout | I2C compact monochrome OLED module | `FINALIZED FOR ROUND 2` |
| **A5** | Status LEDs | SMARTWARD | Appropriate qty | Visual bed/node/alert status indicators | Low-current indicator LEDs | `FINALIZED FOR ROUND 2` |
| **A6** | Current-Limiting Resistors | SMARTWARD | Appropriate qty | LED protection & FSR voltage-divider bias | Matched to LED & ADC divider load calculations | `FINALIZED FOR ROUND 2` |
| **A7** | Push Buttons | SMARTWARD | Appropriate qty | Manual reset, calibration & demo test triggers | Tactile PCB-mount momentary switches | `FINALIZED FOR ROUND 2` |
| **A8** | Prototype PCB or Breadboard | SMARTWARD | Appropriate qty | Circuit assembly & modular mounting | Solderable protoboard / test breadboard | `FINALIZED FOR ROUND 2` |
| **A9** | Jumper Wires | SMARTWARD | Appropriate qty | Sensor-to-ESP32 signal & power routing | Male/female color-coded prototyping jumpers | `FINALIZED FOR ROUND 2` |
| **A10** | Connectors | SMARTWARD | Appropriate qty | Detachable sensor harness terminations | Pin headers / JST-style modular connectors | `FINALIZED FOR ROUND 2` |
| **B1** | ESP32 DevKit Board | CRITICALGUARD | 1 | Utility & environment edge controller | Wi-Fi + I2C + ADC capable ESP32 DevKit | `FINALIZED FOR ROUND 2` |
| **B2** | BME280 Sensor | CRITICALGUARD | 1 | Ambient temperature & humidity monitoring | I2C digital temp/humidity sensor module | `FINALIZED FOR ROUND 2` |
| **B3** | INA219 Voltage/Current Sensor | CRITICALGUARD | 1 | Low-voltage DC bus voltage & current sensing | I2C high-side DC shunt monitor | `FINALIZED FOR ROUND 2` |
| **B4** | Water-Level Sensor | CRITICALGUARD | 1 | Miniature utility reservoir level detection | Low-voltage compatible level sensing probe | `FINALIZED FOR ROUND 2` |
| **B5** | OLED Display | CRITICALGUARD | 1 | Local utility & environmental telemetry screen | I2C compact OLED display module | `FINALIZED FOR ROUND 2` |
| **B6** | Buzzer | CRITICALGUARD | 1 | Local acoustic threshold warning alert | Low-voltage DC active/passive piezo buzzer | `FINALIZED FOR ROUND 2` |
| **B7** | Status LEDs | CRITICALGUARD | Appropriate qty | Normal / warning / utility fault indicators | Low-current indicator LEDs | `FINALIZED FOR ROUND 2` |
| **B8** | Resistors | CRITICALGUARD | Appropriate qty | LED current limiting & I2C/signal conditioning | Sized during Stage 2 circuit design | `FINALIZED FOR ROUND 2` |
| **B9** | Connectors | CRITICALGUARD | Appropriate qty | Removable probe & power-tap connections | Modular headers / terminal connectors | `FINALIZED FOR ROUND 2` |
| **B10** | Prototype PCB | CRITICALGUARD | Appropriate qty | Permanent Phase 3 utility node assembly | Perforated prototype PCB | `FINALIZED FOR ROUND 2` |
| **C1** | ESP32 DevKit Board | RESCUEGRID | 1 | Emergency comms, heartbeat & switch controller | Wi-Fi/MQTT + GPIO control ESP32 DevKit | `FINALIZED FOR ROUND 2` |
| **C2** | Suitable Low-Voltage DC Switching Module | RESCUEGRID | 1 | Switch protected demo load to backup DC | **Verify current/voltage rating after load calculation** | `FINALIZED FOR ROUND 2` |
| **C3** | Protected Low-Voltage Backup Supply | RESCUEGRID | 1 | Backup DC energy source for demo continuity | **Verify chemistry, voltage & capacity after load calculation** | `FINALIZED FOR ROUND 2` |
| **C4** | Compatible DC-DC Converter | RESCUEGRID | Appropriate qty | Voltage regulation between backup & demo load | **Verify converter rating after load calculation** | `FINALIZED FOR ROUND 2` |
| **C5** | Fuse and Holder | RESCUEGRID | Appropriate qty | Overcurrent protection on backup & load rails | **Verify fuse rating after load calculation** | `FINALIZED FOR ROUND 2` |
| **C6** | OLED Display | RESCUEGRID | 1 | Local node heartbeat, alert & backup status UI | I2C compact OLED display module | `FINALIZED FOR ROUND 2` |
| **C7** | Buzzer | RESCUEGRID | Appropriate qty | Audible emergency alert indicator | Low-voltage DC piezo buzzer | `FINALIZED FOR ROUND 2` |
| **C8** | Status LEDs | RESCUEGRID | Appropriate qty | Heartbeat, primary rail & backup-active LEDs | Low-current indicator LEDs | `FINALIZED FOR ROUND 2` |
| **C9** | Terminal Blocks | RESCUEGRID | Appropriate qty | Secure low-voltage power & load terminations | Screw terminal blocks rated above calculated load | `FINALIZED FOR ROUND 2` |
| **C10** | Connectors | RESCUEGRID | Appropriate qty | Submodule harness interconnections | Modular headers / DC connectors | `FINALIZED FOR ROUND 2` |
| **C11** | Prototype PCB | RESCUEGRID | Appropriate qty | Compact emergency control board assembly | Solderable prototype PCB | `FINALIZED FOR ROUND 2` |
| **D1** | Regulated DC Power Supplies | Shared System | Appropriate qty | Clean benchtop/model primary DC power rails | **Verify voltage/current rating after load calculation** | `FINALIZED FOR ROUND 2` |
| **D2** | Additional DC-DC Converters | Shared System | As required | Step-down / regulated rails for ESP32s & sensors | **Verify ratings after circuit load calculations** | `FINALIZED FOR ROUND 2` |
| **D3** | Power Distribution Terminals | Shared System | Appropriate qty | Organized multi-module low-voltage busbar | Insulated DC distribution blocks | `FINALIZED FOR ROUND 2` |
| **D4** | Wiring & Connectors | Shared System | Appropriate qty | Inter-zone power and signal cabling | Color-coded low-voltage stranded/solid wire | `FINALIZED FOR ROUND 2` |
| **D5** | Fuses & Switches | Shared System | Appropriate qty | Circuit protection & controlled fault injection | **Verify fuse ratings after load calculation**; manual DC switches | `FINALIZED FOR ROUND 2` |
| **D6** | Enclosures & Mounting Hardware | Shared System | Appropriate qty | Physical protection & neat module mounting | Non-conductive standoffs, screws, housings | `FINALIZED FOR ROUND 2` |
| **D7** | Miniature Hospital Fabrication Materials | Shared System | Appropriate qty | Scaled architectural base & zone partitions | Acrylic/foamboard/wood structural model supplies | `FINALIZED FOR ROUND 2` |
| **D8** | Insulation Materials | Shared System | Appropriate qty | Electrical isolation of exposed DC solder joints | Heat-shrink tubing, insulating tape, sleeves | `FINALIZED FOR ROUND 2` |
| **D9** | Breadboards, Proto PCBs & USB Cables | Shared System | Appropriate qty | Bench testing, assembly & ESP32 flashing/serial | Data-capable USB cables & test boards | `FINALIZED FOR ROUND 2` |
| **E1** | Digital Multimeter | Dev & Lab Tools | 1+ | Continuity, voltage, current & INA219 cross-checks | Standard DC voltage/current/resistance meter | `PLANNED FOR PHASE 3` |
| **E2** | Soldering Station & Accessories | Dev & Lab Tools | 1 set | Permanent PCB assembly & wiring joints | Temperature-controlled iron, solder, flux | `PLANNED FOR PHASE 3` |
| **E3** | Wire Stripper, Cutters & Screwdriver Set | Dev & Lab Tools | 1 set | Harness preparation & enclosure assembly | Precision hand tool kit | `PLANNED FOR PHASE 3` |
| **E4** | Computer / Laptop | Dev & Lab Tools | 1+ | Firmware dev, local Mosquitto/FastAPI/DB/Twin host | Existing team workstation | `IN DEVELOPMENT` |
| **E5** | 3D Printing or Fabrication Access | Dev & Lab Tools | As available | Custom miniature fixtures & sensor mounts | Institutional fabrication lab access | `PLANNED FOR PHASE 3` |
| **F1** | Raspberry Pi Gateway | Optional Extension | Optional | Dedicated standalone edge server replacing laptop | Separate from Round 2 baseline | `PLANNED FOR PHASE 3` *(Optional)* |
| **F2** | LoRa Communication Modules | Optional Extension | Optional | Long-range sub-GHz backup telemetry link | Separate from Round 2 Wi-Fi/MQTT baseline | `PLANNED FOR PHASE 3` *(Optional)* |
| **F3** | Additional Water-Leak & Env Sensors | Optional Extension | Optional | Expanded multi-zone environmental/leak sensing | Post-baseline expansion | `PLANNED FOR PHASE 3` *(Optional)* |
| **F4** | 3D-Printed Enclosures & Extra Nodes | Optional Extension | Optional | Custom protective casings & additional room nodes | Post-baseline expansion | `PLANNED FOR PHASE 3` *(Optional)* |

---

## Technologies and Tools Used

The table below distinguishes **selected technologies** planned for Phase 3 implementation from **development tools already in active use** for Round 2 design and documentation.

| Category | Technologies / Tools | Purpose in HEALTHMESH | Engineering Status |
| :--- | :--- | :--- | :--- |
| **Firmware** | `C/C++`, `Arduino Framework`, `PlatformIO`, `ESP32` | Embedded sensor acquisition, threshold checks, OLED/LED/buzzer logic, MQTT publishing, DC backup switching | Selected (`IN DEVELOPMENT`) |
| **Communication** | `Wi-Fi`, `MQTT`, `Eclipse Mosquitto`, *Optional `LoRa`* | Lightweight bidirectional pub/sub messaging and node heartbeat supervision | Selected (`IN DEVELOPMENT`) |
| **Backend** | `Python`, `FastAPI`, `Paho MQTT`, `Pydantic` | MQTT subscription, strict schema/provenance validation, REST & WebSocket APIs | Selected (`IN DEVELOPMENT`) |
| **Database** | `PostgreSQL`, `SQLAlchemy` | Relational storage for sensor telemetry, alerts, switching logs, and isolated scenario datasets | Selected (`IN DEVELOPMENT`) |
| **Frontend** | `React`, `TypeScript`, `Vite`, `Tailwind CSS`, `Recharts` | Command-centre operator interface, charts, alerts, and scenario comparisons | Selected (`PLANNED FOR PHASE 3`) |
| **Digital Twin** | `Three.js` | Interactive 3D miniature hospital representation synchronized with live/simulated state | Selected (`PLANNED FOR PHASE 3`) |
| **Analytics & AI/ML** | `Python`, `Pandas`, `NumPy`, `NetworkX` | Dependency graph modeling, anomaly detection logic, and resilience scenario comparison | Selected (`PLANNED FOR PHASE 3`) |
| **Development Tools** | `Google Antigravity`, `Visual Studio Code`, `Git`, `GitHub`, `Postman`, `Arduino IDE` | Architecture design, documentation, version control, API testing, and firmware IDE support | Tools in Use / Selected (`IN DEVELOPMENT`) |

---

## MQTT and Data Communication

HEALTHMESH uses **Eclipse Mosquitto** as a central lightweight MQTT broker so all three ESP32 submodules and backend services exchange telemetry through an explicit eight-topic hierarchy:

| MQTT Topic | Source | Payload Purpose | Destination |
| :--- | :--- | :--- | :--- |
| `healthmesh/smartward/occupancy` | SMARTWARD ESP32 | Bed ID (`BED-01`–`BED-04`), pressure value, occupancy state, `data_source` | Mosquitto → FastAPI → PostgreSQL, Digital Twin, Dashboard |
| `healthmesh/smartward/flow` | SMARTWARD ESP32 | Entry/exit event counters from paired IR break-beams, `data_source` | Mosquitto → FastAPI → PostgreSQL, Digital Twin, Dashboard |
| `healthmesh/criticalguard/environment` | CRITICALGUARD ESP32 | BME280 ambient temperature & humidity readings, threshold flags, `data_source` | Mosquitto → FastAPI → PostgreSQL, Digital Twin, Dashboard |
| `healthmesh/criticalguard/power` | CRITICALGUARD ESP32 | INA219 low-voltage DC bus voltage, current, `power_status`, `data_source` | Mosquitto → FastAPI → RESCUEGRID trigger, DB, Twin, Dashboard |
| `healthmesh/criticalguard/water` | CRITICALGUARD ESP32 | Water-level sensor reading & reservoir status flags, `data_source` | Mosquitto → FastAPI → PostgreSQL, Digital Twin, Dashboard |
| `healthmesh/rescuegrid/alerts` | RESCUEGRID ESP32 / Backend | Alert type, backup switching state, response time, emergency notification | Mosquitto → FastAPI → PostgreSQL, Digital Twin, Dashboard |
| `healthmesh/rescuegrid/heartbeat` | All ESP32 Nodes / RESCUEGRID | Periodic node keep-alive signal, communication status, missing-node detection | Mosquitto → RESCUEGRID Watchdog & FastAPI → Dashboard |
| `healthmesh/system/status` | FastAPI Backend / Broker LWT | Gateway health, active node count, broker connectivity, system mode | Mosquitto → Digital Twin & React Command-Centre Dashboard |

### MQTT Communication Topology (Mermaid)

```mermaid
flowchart TB
    SW["SMARTWARD (ESP32 #1)"] -->|"smartward/occupancy & flow"| MQ["Eclipse Mosquitto\nMQTT Broker"]
    CG["CRITICALGUARD (ESP32 #2)"] -->|"criticalguard/environment, power & water"| MQ
    RG["RESCUEGRID (ESP32 #3)"] <-->|"rescuegrid/alerts & heartbeat\n+ backup commands"| MQ

    MQ <-->|"All Topics + system/status"| API["FastAPI Paho MQTT\nBackend Service"]
    API -->|"Validated State"| DT["Digital Twin & Command Centre"]
```

---

## Data Collection and Dataset Strategy

![HEALTHMESH Sensor-to-Dashboard Data Flow](media/healthmesh-data-flow.png)
*Eight-stage telemetry pipeline from edge sensor acquisition through MQTT transport, Pydantic validation, PostgreSQL storage, Digital Twin synchronization, and analytics review. (Conceptual diagram.)*

HEALTHMESH combines four clearly segregated data streams so physical testing, benchmark context, and resilience scenario exploration never contaminate one another:

1. **Real Sensor Data (`prototype`):** Live measurements acquired from the eventual physical miniature prototype (`SMARTWARD`, `CRITICALGUARD`, `RESCUEGRID`).
2. **Relevant Public Datasets (`public_dataset`):** Suitable public healthcare infrastructure or geographic datasets used strictly for baseline reference or scenario framing.
3. **Controlled Simulated Infrastructure Scenarios (`simulated_scenario`):** Synthetic disruption profiles and what-if tests executed in software models.
4. **Sensor Calibration and Validation Records (`calibration`):** Benchtop multimeter and reference instrument comparisons recorded during Phase 3 testing.

> **Strict Provenance Rule:** Simulated scenario data is **never** labelled or stored as real-time prototype data. Every record carries an explicit `data_source` field.

### Proposed Data Schemas

**SMARTWARD Schema**
```text
timestamp, bed_id, occupancy_status, pressure_value, entry_count, exit_count, data_source
```

**CRITICALGUARD Schema**
```text
timestamp, temperature, humidity, voltage, current, water_level, power_status, data_source
```

**RESCUEGRID Schema**
```text
timestamp, node_id, communication_status, heartbeat_status, alert_type, backup_status, response_time, data_source
```

### Data Pipeline Flow (Mermaid)

```mermaid
flowchart LR
    A["1. Sensor Acquisition\nFSR, IR, BME280, INA219, Water"] --> B["2. ESP32 Processing\nThreshold & Debounce Logic"]
    B --> C["3. Wi-Fi / MQTT\nEclipse Mosquitto"]
    C --> D["4. FastAPI + Pydantic\nSchema & data_source Check"]
    D --> E["5. PostgreSQL + SQLAlchemy\nTime-Series & Event Store"]
    E --> F["6. Three.js Digital Twin\n6-Zone 3D State Sync"]
    E --> G["7. React Dashboard\nOperator Views & Alerts"]
    E --> H["8. Python / NetworkX\nResilience Scenario Review"]
```

---

## Digital Twin: Central 3D Environment

![HEALTHMESH 3D Digital Twin Six-Zone Concept](media/healthmesh-digital-twin.png)
*Conceptual 3D Digital Twin visualization distinguishing all six monitored zones: General Ward, ICU, Emergency Department, Utility Room, Power & Backup Zone, and Central Control Station. (Conceptual 3D visualization.)*

![HEALTHMESH Miniature Hospital Cutaway Digital Twin Concept](media/healthmesh-digital-twin-cutaway.png)
*Conceptual 3D cutaway of the miniature smart hospital model illustrating how the six zones sit within one compact physical demonstrator enclosure. (Conceptual 3D visualization.)*

The **HEALTHMESH Digital Twin** (`Three.js + React + Backend APIs`) serves as the central spatial interface representing the miniature healthcare facility across **six interconnected zones**:

| Miniature Facility Zone | Represented Physical & Virtual State |
| :--- | :--- |
| **General Ward** | Displays real-time bed occupancy across four beds (`BED-01`–`BED-04`) and directional doorway flow driven by **SMARTWARD**. |
| **ICU** | Represents high-priority continuity loads and environmental stability monitoring. |
| **Emergency Department** | Visualizes triage bay readiness and emergency alert state transitions during utility disruptions. |
| **Utility Room** | Reflects **CRITICALGUARD** ambient temperature, relative humidity, and miniature water-level state. |
| **Power and Backup Zone** | Displays primary low-voltage DC rail status versus **RESCUEGRID** protected DC backup activation. |
| **Command Centre** | Acts as the central digital coordination hub linking MQTT communication health and scenario overlays. |

Live physical sensor payloads update virtual object materials, status beacons, and zone overlays via backend WebSocket/REST feeds, while simulated resilience scenarios operate in an explicitly labelled visual simulation mode.

---

## Command-Centre Dashboard

![HEALTHMESH Command-Centre Dashboard Concept](media/healthmesh-dashboard.png)
*Dashboard Concept (Round 2 Design): React + TypeScript + Tailwind CSS + Recharts command-centre layout aligned with the four-bed miniature ward and low-voltage DC demonstration scope. Placeholder layout only—not live hardware telemetry.*

![HEALTHMESH Command-Centre Multi-Zone UI Concept](media/healthmesh-dashboard-concept.png)
*Conceptual Command-Centre UI visual demonstrating unified facility overview, environmental conditions, electrical telemetry, node connectivity, alert history, backup power status, and resilience scenario comparison aesthetics. (Conceptual UI illustration only; the physical HEALTHMESH prototype is a miniature four-bed, low-voltage DC academic demonstrator.)*

The proposed **React + TypeScript** Command-Centre Dashboard unifies eleven operational panels into one operator workspace:

1. **Facility Overview:** Unified status across all six miniature hospital zones.
2. **Ward Occupancy:** Four-bed occupancy status, pressure indicators, and entry/exit flow counts.
3. **Environmental Monitoring:** Ambient temperature and humidity readings from BME280.
4. **Voltage and Current Readings:** Low-voltage DC bus voltage and load current traces from INA219.
5. **Water-Level Status:** Reservoir probe status and low/high threshold indicators.
6. **IoT Node Health:** Real-time heartbeat status across all three ESP32 controllers.
7. **Communication State:** Eclipse Mosquitto broker connectivity and topic stream diagnostics.
8. **Emergency Event Alerts:** Immediate visual alert feed for threshold breaches, DC drops, and missing nodes.
9. **Backup Response Status:** Clear state readout showing primary DC versus protected backup DC supply.
10. **Historical Event Logs:** Filterable PostgreSQL audit history tagged by `data_source`.
11. **Resilience Scenario Visualization:** Interactive comparison of NetworkX-modeled disruption responses and candidate interventions.

---

## Controlled Low-Voltage Backup Demonstration

![HEALTHMESH Controlled Low-Voltage Backup Before-and-After Demonstration](media/healthmesh-signature-demo.png)
*Conceptual 3D before-and-after comparison illustrating MQTT fault propagation and protected backup response lighting across the miniature facility. (Proposed demonstration; planned for Phase 3.)*

![HEALTHMESH Controlled Low-Voltage Backup Demonstration Storyboard](media/healthmesh-demo-storyboard.png)
*Nine-step technical storyboard detailing the planned controlled low-voltage DC interruption, MQTT event routing, protected backup switching, Digital Twin update, and NetworkX scenario comparison.*

### Planned Demonstration Scenario (`PLANNED FOR PHASE 3`)

A controlled, safe **low-voltage DC supply interruption** is introduced into the miniature healthcare infrastructure model to verify end-to-end coordination across hardware, MQTT, Digital Twin, dashboard, and scenario analytics:

1. **CRITICALGUARD** continuously monitors the selected low-voltage DC power parameters via the INA219 sensor.
2. The CRITICALGUARD ESP32 controller identifies the configured power-state drop.
3. The power-state event is published through **MQTT** (`healthmesh/criticalguard/power`).
4. **RESCUEGRID** processes the incoming emergency event and raises local acoustic/visual alerts.
5. A **protected low-voltage backup supply** is switched in via the fused DC switching module to sustain the demonstration load.
6. The backend records the switching event and response timing in **PostgreSQL**.
7. The **Three.js Digital Twin** updates the represented utility and Power/Backup zone status.
8. The **Command-Centre Dashboard** displays the alert timeline, backup state, and node status.
9. Software-based **NetworkX scenario analysis** compares possible infrastructure responses and interventions for operator review.

### Demonstration Sequence (Mermaid)

```mermaid
sequenceDiagram
    autonumber
    participant Bus as Miniature Low-Voltage DC Rail
    participant CG as CRITICALGUARD (ESP32 #2)
    participant MQ as Eclipse Mosquitto Broker
    participant RG as RESCUEGRID (ESP32 #3)
    participant BE as FastAPI + PostgreSQL
    participant UI as Digital Twin & Command Centre

    Bus->>CG: Controlled low-voltage DC interruption
    CG->>MQ: Publish power drop (healthmesh/criticalguard/power)
    MQ->>RG: Deliver emergency trigger
    MQ->>BE: Deliver telemetry event
    RG->>RG: Switch demo load to protected backup DC + raise alert
    RG->>MQ: Publish backup state (healthmesh/rescuegrid/alerts)
    MQ->>BE: Archive switching event with data_source provenance
    BE->>UI: Update Three.js Twin utility state & dashboard alerts
    BE->>UI: Run NetworkX resilience scenario comparison
```

---

## Existing Approach vs HEALTHMESH

| Evaluation Dimension | Typical Fragmented / Isolated Approach | Proposed HEALTHMESH Integrated Architecture |
| :--- | :--- | :--- |
| **Monitoring Architecture** | Isolated subsystem checks where occupancy, environment, and power operate independently | Integrated three-submodule architecture (`SMARTWARD`, `CRITICALGUARD`, `RESCUEGRID`) sharing one MQTT bus |
| **Centralized Visibility** | Independent local gauges or separate logs per subsystem | Centralized observability across six miniature hospital zones from one FastAPI + React hub |
| **Subsystem Correlation** | Separate subsystem status views make cross-domain cause-and-effect harder to inspect | Unified infrastructure state linking ward occupancy, utility health, node heartbeats, and backup status |
| **Virtual Representation** | Limited or static 2D tables with minimal spatial facility context | Interactive 3D **Three.js Digital Twin** reflecting live hardware states and distinct simulation modes |
| **Event Traceability** | Manual event review across disconnected serial logs or spreadsheets | Automated, timestamped PostgreSQL event logging with strict `data_source` provenance |
| **Resilience Analysis** | Static snapshot of current conditions without structured scenario modeling | Software-based **Python / NetworkX** scenario comparison for exploring candidate infrastructure interventions |

> *Note: This comparison contrasts isolated monitoring setups with the proposed HEALTHMESH demonstrator design; it does not claim that all commercial enterprise hospital management systems lack integrated monitoring.*

---

## Novelty and Innovation

The engineering contribution of **HEALTHMESH** lies in **integrating eight capabilities into one coordinated, low-voltage miniature healthcare infrastructure demonstrator**—rather than claiming to have invented individual sensors or protocols:

1. **Three Coordinated Infrastructure Submodules:** Uniting SMARTWARD, CRITICALGUARD, and RESCUEGRID under a single system architecture.
2. **Ward Occupancy & Patient-Flow Integration:** Combining FSR bed pressure arrays with directional IR break-beam doorway counters.
3. **Environmental & Low-Voltage Utility Integration:** Pairing BME280 ambient sensing with INA219 DC power telemetry and water-level monitoring.
4. **Distributed IoT Node-Health Supervision:** Active MQTT heartbeat tracking and missing-node timeout identification.
5. **Unified 3D Digital Twin Representation:** Mapping multi-module physical telemetry onto a six-zone miniature hospital model.
6. **Event-Driven Emergency Communication:** Bidirectional MQTT alert propagation between sensing nodes, backend, and response hardware.
7. **Protected Low-Voltage Backup Demonstration:** Safe, fused benchtop demonstration of DC continuity switching during supply interruptions.
8. **Infrastructure Scenario Analysis:** Combining prototype telemetry with NetworkX graph modeling and AI/ML anomaly logic for resilience study.

---

## Testing and Validation Framework

![HEALTHMESH Phase 3 Testing and Validation Framework](media/healthmesh-testing.png)
*Structured Phase 3 benchtop testing and validation matrix across SMARTWARD, CRITICALGUARD, RESCUEGRID, and the integrated end-to-end pipeline. (Testing planned for Phase 3; no measurements recorded yet.)*

### Planned Subsystem & Integrated Test Suite (`PLANNED FOR PHASE 3`)

- **SMARTWARD:** Occupancy detection consistency across all 4 FSR beds, sensor debounce/response behavior, and directional IR entry/exit event identification.
- **CRITICALGUARD:** Temperature and humidity comparison against reference ambient readings, INA219 voltage/current comparison against a digital multimeter, water-level detection, and threshold alert behavior.
- **RESCUEGRID:** MQTT heartbeat behavior, simulated missing-node identification, alert transmission reliability, protected low-voltage DC backup switching behavior, and PostgreSQL event logging.
- **Integrated System:** End-to-end ESP32-to-UI transmission, dashboard update latency, Three.js Digital Twin synchronization, reconnection/recovery behavior, and `data_source` event traceability.

### Validation Result Template (To Be Populated in Phase 3)

| Test ID | Submodule / Scope | Test Case | Expected Behavior | Measured Result | Pass / Fail |
| :--- | :--- | :--- | :--- | :--- | :--- |
| `T-SW-01` | SMARTWARD | Bed pressure occupancy detection (4 beds) | Accurate `occupied`/`vacant` transitions | *Pending Phase 3* | *Pending* |
| `T-SW-02` | SMARTWARD | Directional IR break-beam entry/exit | Correct increment of `entry_count`/`exit_count` | *Pending Phase 3* | *Pending* |
| `T-CG-01` | CRITICALGUARD | BME280 temp/humidity vs. reference | Consistent readings within sensor tolerance | *Pending Phase 3* | *Pending* |
| `T-CG-02` | CRITICALGUARD | INA219 DC voltage/current vs. multimeter | Accurate low-voltage DC tracking & drop alert | *Pending Phase 3* | *Pending* |
| `T-CG-03` | CRITICALGUARD | Water-level & threshold alert trigger | Local buzzer/LED + MQTT alert published | *Pending Phase 3* | *Pending* |
| `T-RG-01` | RESCUEGRID | Heartbeat timeout / missing-node detection | Timeout detected and flagged on `rescuegrid/alerts` | *Pending Phase 3* | *Pending* |
| `T-RG-02` | RESCUEGRID | Protected low-voltage DC backup transfer | Load transfers cleanly within fused limits | *Pending Phase 3* | *Pending* |
| `T-INT-01` | Integrated | End-to-end MQTT → DB → Twin → Dashboard | Synchronized state, low latency, intact `data_source` | *Pending Phase 3* | *Pending* |

---

## SDG Alignment and Potential Impact

| UN SDG | Alignment with HEALTHMESH Design Objectives |
| :--- | :--- |
| **SDG 3 — Good Health and Well-Being** | Supports resilient facility operations and uninterrupted non-clinical infrastructure awareness that underpins safe care environments. |
| **SDG 9 — Industry, Innovation and Infrastructure** | Demonstrates modern IoT, embedded systems, Digital Twin, and graph-based resilience engineering in an accessible academic platform. |
| **SDG 11 — Sustainable Cities and Communities** | Encourages resilient critical-infrastructure planning and emergency preparedness for community healthcare facilities. |
| **SDG 12 — Responsible Consumption and Production** | Promotes efficient utility monitoring (water-level and low-voltage power tracking) and data-driven maintenance awareness. |

**Potential Impact Areas:** Improved facility-level infrastructure visibility, proactive maintenance awareness, emergency preparedness visualization, digital infrastructure planning, and hands-on interdisciplinary engineering education. *(Impact areas reflect design objectives rather than measured field outcomes.)*

---

## Market and Application Potential

HEALTHMESH is designed as an academic demonstrator whose architectural patterns align with several future institutional and educational application categories:

- **Hospitals & Healthcare Facilities:** Reference concept for unified non-clinical utility, environmental, and ward-capacity observability.
- **Medical Colleges & Healthcare Training Laboratories:** Interactive miniature testbed for teaching hospital infrastructure resilience and biomedical facility operations.
- **Academic Research Institutions:** Reproducible hardware-in-the-loop sandbox for IoT fault tolerance, MQTT telemetry, and Digital Twin synchronization studies.
- **Healthcare Infrastructure Planners:** Visual scenario-modeling environment to explore utility dependencies and backup-power prioritization.
- **Smart-Building Demonstrations:** Transferable multi-node telemetry, power-monitoring, and 3D Digital Twin architecture for resilient smart buildings.

**Adoption & Implementation Considerations:** Any transition beyond an academic miniature demonstrator toward institutional pilots or commercialization would require certified industrial/medical-grade hardware, isolated electrical engineering compliance, cybersecurity hardening, facility-specific integration APIs, and formal regulatory evaluation. *(No unverified TAM, SAM, or SOM market-size figures are claimed.)*

---

## Future Development and Phase 3 Roadmap

![HEALTHMESH Round 2 to Phase 3 Development Roadmap](media/healthmesh-roadmap.png)
*Development roadmap detailing completed Round 2 design milestones, planned Phase 3 fabrication and implementation tasks, and post-prototype expansion goals. (Conceptual roadmap.)*

| Phase | Planned & Completed Milestones | Status |
| :--- | :--- | :--- |
| **ROUND 2 (HACKSPRINT Phase 2)** | Integrated 3-module design, hardware selection, finalized Round 2 BoM, system architecture, MQTT/data schemas, Digital Twin & dashboard concepts, validation planning | `COMPLETED DESIGN` / `FINALIZED FOR ROUND 2` |
| **PHASE 3 (Prototype Realization)** | Component procurement, miniature hospital fabrication, SMARTWARD/CRITICALGUARD/RESCUEGRID assembly, ESP32 firmware, Mosquitto MQTT, FastAPI backend, PostgreSQL DB, React dashboard, Three.js Digital Twin, complete integration, preliminary testing, final demonstration | `IN DEVELOPMENT` / `PLANNED FOR PHASE 3` |
| **FUTURE EXPANSION** | Additional distributed IoT nodes, advanced AI/ML anomaly analytics, richer Three.js Digital Twin views, additional facility zones, optional LoRa & Raspberry Pi gateway, expanded resilience scenarios | `PLANNED FOR PHASE 3` *(Future)* |

### Development Roadmap (Mermaid)

```mermaid
flowchart LR
    R2["ROUND 2 (Completed Design)\nIntegrated Architecture &\nFinalized Hardware BoM"] --> P3A["PHASE 3A (Next)\nCircuit Schematics,\nProcurement & Fabrication"]
    P3A --> P3B["PHASE 3B (Planned)\nESP32 Firmware, MQTT,\nFastAPI & PostgreSQL"]
    P3B --> P3C["PHASE 3C (Planned)\nReact Dashboard &\nThree.js Digital Twin"]
    P3C --> P3D["PHASE 3D (Planned)\nHardware Integration,\nValidation & Demo"]
    P3D --> FUT["FUTURE WORK\nExtra Nodes, LoRa, RPi\n& Advanced AI/ML"]
```

---

## Project Safety and Limitations

- **Academic Miniature Infrastructure Demonstrator:** Designed exclusively for engineering education, research prototyping, and competition demonstration.
- **Not a Medical Device:** Uses standard prototyping components (`FSR`, `IR`, `BME280`, `INA219`), not certified medical-grade sensors.
- **Not a Clinical Decision System:** Performs zero patient diagnosis, clinical monitoring, or treatment recommendations.
- **Not a Substitute for Hospital Infrastructure Management Systems:** Cannot replace certified Building Management Systems (BMS) or hospital engineering controls.
- **No Direct Switching of Hospital Mains Electricity:** Never connects to AC mains power or live hospital electrical panels.
- **No Experiments on Live Medical Infrastructure:** Zero interaction with live clinical networks, medical gas, or oxygen pipelines.
- **Protected Low-Voltage DC Demonstration Only:** All backup switching and fault demonstrations operate strictly inside fused, low-voltage DC benchtop circuits.
- **Physical Validation Pending:** Sensor accuracy, switching reliability, and end-to-end latency require empirical measurement during Phase 3 bench testing.

---

## Team Members: VITALSYNC

![Team VITALSYNC Six-Member Engineering Showcase](media/vitalsync-team.png)
*Team VITALSYNC project leadership and submodule assignments at Bannari Amman Institute of Technology under Mentor Syed Althaf (EC11071).*

### Submodule Ownership Matrix

- **SMARTWARD:** `MUKESH M` + `PRANAVI M`
- **CRITICALGUARD:** `GOWRIPRIYA S` + `SHRIYA V`
- **RESCUEGRID:** `PRIYADHARSHINI V` + `LOGAVARSHINI P`
- **Overall Integration & Team Head:** `MUKESH M` coordinates integration across all three submodules.

### Member Profiles

| # | Name | Register Number | Department | Project Roles & Responsibilities |
| :---: | :--- | :--- | :--- | :--- |
| **01** | **MUKESH M** | `7376252BT165` | Biotechnology | **Team Head**, Overall System Architect, **SMARTWARD Module Lead**, Healthcare Workflow and System Integration, Project Coordination |
| **02** | **GOWRIPRIYA S** | `7376252AL129` | Artificial Intelligence and Machine Learning | **CRITICALGUARD Module Co-Lead**, Sensor Data Analytics, Anomaly Detection Logic, IoT Data Processing, AI/ML Integration |
| **03** | **PRANAVI M** | `7376252BT177` | Biotechnology | **SMARTWARD Module Co-Lead**, Ward Workflow Analysis, Occupancy Monitoring Design, Sensor Validation Planning, Healthcare Infrastructure Requirements |
| **04** | **PRIYADHARSHINI V** | `7376251CS346` | Computer Science and Engineering | **RESCUEGRID Module Lead**, Embedded Software Architecture, MQTT Communication, Backend Integration, System Connectivity |
| **05** | **LOGAVARSHINI P** | `7376252AD224` | Artificial Intelligence and Data Science | **RESCUEGRID Module Co-Lead**, Event Data Processing, Dashboard Analytics, Infrastructure Status Analysis, Data Visualization |
| **06** | **SHRIYA V** | `7376252BT215` | Biotechnology | **CRITICALGUARD Module Co-Lead**, Environmental Monitoring Requirements, Sensor Selection and Validation Planning, Healthcare Environmental Analysis, Testing Documentation |

**Institution:** Bannari Amman Institute of Technology  
**Faculty Mentor:** Syed Althaf (`EC11071`)

---

## Repository Structure

The tree below distinguishes files currently present in the workspace from **proposed directories planned for Phase 3** (not yet populated):

```text
HEALTHMESH/
├── README.md                          # [EXISTS] Complete Round 2 technical showcase & documentation
├── media/                             # [EXISTS] Conceptual 3D artwork & engineering visuals (25 PNGs)
│
├── hardware/                          # [PROPOSED — NOT YET POPULATED] Schematics, PCB layouts & BoM sheets
│   ├── smartward/
│   ├── criticalguard/
│   └── rescuegrid/
│
├── firmware/                          # [PROPOSED — NOT YET POPULATED] ESP32 PlatformIO / Arduino C++ firmware
│   ├── smartward/
│   ├── criticalguard/
│   └── rescuegrid/
│
├── backend/                           # [PROPOSED — NOT YET POPULATED] FastAPI, Paho MQTT, Pydantic & SQLAlchemy
├── frontend/                          # [PROPOSED — NOT YET POPULATED] React + TypeScript + Vite Command Centre
├── digital-twin/                      # [PROPOSED — NOT YET POPULATED] Three.js 3D miniature facility environment
├── datasets/                          # [PROPOSED — NOT YET POPULATED] Public reference & calibration datasets
│
├── docs/                              # [PARTIALLY EXISTS] Audit report exists; subfolders proposed for Phase 3
│   ├── README-QUALITY-AUDIT.md        # [EXISTS] Documentation & asset verification report
│   ├── architecture/                  # [PROPOSED — NOT YET POPULATED]
│   ├── bom/                           # [PROPOSED — NOT YET POPULATED]
│   ├── testing/                       # [PROPOSED — NOT YET POPULATED]
│   └── research/                      # [PROPOSED — NOT YET POPULATED]
│
└── simulations/                       # [PROPOSED — NOT YET POPULATED] Python, Pandas, NumPy & NetworkX models
```

---

## How to Run

**Implementation is currently under development (`ROUND 2` → `PHASE 3`).** Because physical fabrication, ESP32 firmware, FastAPI services, PostgreSQL schemas, React views, and the Three.js Digital Twin are not yet implemented in this repository, executable run commands are intentionally omitted until each module is built and verified.

### Planned Phase 3 Environment Prerequisites
- **Embedded Firmware:** Visual Studio Code with PlatformIO (or Arduino IDE) and ESP32 board support package
- **Messaging & Database:** Eclipse Mosquitto MQTT Broker and PostgreSQL
- **Backend & Analytics:** Python 3.x environment (`FastAPI`, `Paho MQTT`, `Pydantic`, `SQLAlchemy`, `Pandas`, `NumPy`, `NetworkX`)
- **Frontend & Digital Twin:** Node.js LTS (`React`, `TypeScript`, `Vite`, `Tailwind CSS`, `Recharts`, `Three.js`)

Step-by-step setup, flashing, migration, and launch instructions will be added here as each subsystem becomes operational during Phase 3.

---

## References

1. Espressif Systems, *ESP32 Technical Reference Manual & ESP32 Series Datasheet*. Available: https://www.espressif.com/en/support/documents/technical-documents
2. Bosch Sensortec, *BME280 Combined Humidity and Pressure Sensor Datasheet*. Available: https://www.bosch-sensortec.com/products/environmental-sensors/humidity-sensors-bme280/
3. Texas Instruments, *INA219 Zerø-Drift, Bidirectional Current/Power Monitor With I2C Interface Datasheet*. Available: https://www.ti.com/product/INA219
4. OASIS Standard, *MQTT Version 5.0 / 3.1.1 Protocol Specification*. Available: https://mqtt.org/mqtt-specification/
5. Eclipse Foundation, *Eclipse Mosquitto — An Open Source MQTT Broker Documentation*. Available: https://mosquitto.org/documentation/
6. FastAPI, *FastAPI Framework Documentation (Python Web APIs with Pydantic)*. Available: https://fastapi.tiangolo.com/
7. PostgreSQL Global Development Group, *PostgreSQL Official Documentation*. Available: https://www.postgresql.org/docs/
8. Meta Open Source, *React Documentation*, and Three.js Contributors, *Three.js 3D Library Documentation*. Available: https://react.dev/ and https://threejs.org/docs/
9. NetworkX Developers, *NetworkX — Network Analysis in Python Documentation*. Available: https://networkx.org/documentation/stable/
10. M. Grieves and J. Vickers, "Digital Twin: Mitigating Unpredictable, Undesirable Emergent Behavior in Complex Systems," in *Transdisciplinary Perspectives on Complex Systems*, Springer, 2017.
11. World Health Organization (WHO), *Hospital Safety Index & Health Infrastructure Resilience Guidance* (for conceptual resilience framing). Available: https://www.who.int/

---

<div align="center">

![HEALTHMESH Closing Visual](media/healthmesh-footer.png)

## HEALTHMESH

### ENGINEERING A MORE CONNECTED HEALTHCARE INFRASTRUCTURE.

**VITALSYNC &bull; BANNARI AMMAN INSTITUTE OF TECHNOLOGY**

*Connecting physical sensing infrastructure, intelligent IoT communication, Digital Twin visualization, and resilience-oriented response for safer, smarter healthcare operations.*

</div>
