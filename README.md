<div align="center">

![HEALTHMESH — Connected Healthcare Infrastructure VFX Opening Trailer](media/healthmesh-trailer.gif)

<h1>HEALTHMESH</h1>

<p><code>SMARTWARD</code> &nbsp;&bull;&nbsp; <code>CRITICALGUARD</code> &nbsp;&bull;&nbsp; <code>RESCUEGRID</code> &nbsp;&bull;&nbsp; <code>DIGITAL TWIN</code> &nbsp;&bull;&nbsp; <code>RESILIENCE ANALYTICS</code></p>

<h3>IoT-Enabled Smart Healthcare Infrastructure Monitoring and Resilience Management System with Digital Twin and Integrated Emergency Response</h3>

<p><em>"We are not just monitoring hospital equipment. We are connecting the infrastructure that keeps healthcare running."</em></p>

<p>
  <a href="docs/index.html"><strong>Launch Cinematic Web Showcase (Local/Pages Source)</strong></a> &nbsp;&bull;&nbsp;
  <a href="docs/PROJECT-STATUS.md"><strong>Live Project Status Matrix</strong></a> &nbsp;&bull;&nbsp;
  <a href="docs/REPOSITORY-AUDIT.md"><strong>Repository Audit</strong></a>
</p>

<p>
  <a href="#1-project-identity">Identity</a> &nbsp;&bull;&nbsp;
  <a href="#3-project-status">Status</a> &nbsp;&bull;&nbsp;
  <a href="#7-submodule-01-smartward">Modules</a> &nbsp;&bull;&nbsp;
  <a href="#10-system-architecture">Architecture</a> &nbsp;&bull;&nbsp;
  <a href="#11-hardware-blueprint-and-finalized-bill-of-materials">BoM</a> &nbsp;&bull;&nbsp;
  <a href="#14-wokwi-simulation">Wokwi</a> &nbsp;&bull;&nbsp;
  <a href="#17-digital-twin">Digital Twin</a> &nbsp;&bull;&nbsp;
  <a href="#23-team-vitalsync">Team VITALSYNC</a>
</p>

</div>

---

> [!IMPORTANT]
> **Engineering Honesty & Round 2 Status Notice:** All 3D renders and interface mockups in `media/` are **conceptual design illustrations** supporting **HARDWARE-INTEGRATED SYSTEM DESIGN — ROUND 2**. Architecture designs, software stack selections, and the hardware Bill of Materials are `COMPLETED DESIGN` / `FINALIZED FOR ROUND 2`; firmware and CAD are `IN DEVELOPMENT`; Wokwi models are `SIMULATION ONLY`; and fabrication, full-stack integration, and bench validation remain `PLANNED` / `PENDING VALIDATION` for Phase 3.

---

## Table of Contents

| Core & Architecture | Engineering, Simulation & Governance |
| :--- | :--- |
| [1. Project Identity](#1-project-identity) | [14. Wokwi Simulation](#14-wokwi-simulation) |
| [2. Executive Summary & Description](#2-executive-summary-and-description) | [15. MQTT Integration](#15-mqtt-integration) |
| [3. Project Status](#3-project-status) | [16. Backend Architecture & Data Strategy](#16-backend-architecture-and-data-strategy) |
| [4. Problem Statement](#4-problem-statement) | [17. Digital Twin](#17-digital-twin) |
| [5. Proposed Solution & Ecosystem](#5-proposed-solution-and-ecosystem) | [18. Command-Centre Dashboard](#18-command-centre-dashboard) |
| [6. Three-Module Architecture](#6-three-module-architecture) | [19. AI/ML, Resilience Analytics & Backup Demo](#19-aiml-resilience-analytics-and-backup-demo) |
| [7. Submodule 01: SMARTWARD](#7-submodule-01-smartward) | [20. Testing and Validation](#20-testing-and-validation) |
| [8. Submodule 02: CRITICALGUARD](#8-submodule-02-criticalguard) | [21. Safety and Limitations](#21-safety-and-limitations) |
| [9. Submodule 03: RESCUEGRID](#9-submodule-03-rescuegrid) | [22. Development Roadmap, SDG & Impact](#22-development-roadmap-sdg-and-impact) |
| [10. System Architecture](#10-system-architecture) | [23. Team VITALSYNC](#23-team-vitalsync) |
| [11. Hardware Blueprint and Finalized Bill of Materials](#11-hardware-blueprint-and-finalized-bill-of-materials) | [24. Repository Structure & How to Run](#24-repository-structure-and-how-to-run) |
| [12. CAD and Fabrication](#12-cad-and-fabrication) | [25. References](#25-references) |
| [13. Embedded Development](#13-embedded-development) | [26. Contact and Contribution](#26-contact-and-contribution) |

---

## 1. Project Identity

| Project Field | Verified Specification |
| :--- | :--- |
| **Project Name** | **HEALTHMESH** |
| **Official Title** | IoT-Enabled Smart Healthcare Infrastructure Monitoring and Resilience Management System with Digital Twin and Integrated Emergency Response |
| **Team** | **VITALSYNC** (6 Undergraduate Engineering Members) |
| **Institution** | **Bannari Amman Institute of Technology** |
| **Faculty Mentor** | **Syed Althaf** (`EC11071`) |
| **Domain & Track** | Healthcare Access &bull; **HACKSPRINT Phase 2** |
| **GitHub Repository** | [mukeshnaga2008/healthmesh-smart-healthcare-resilience](https://github.com/mukeshnaga2008/healthmesh-smart-healthcare-resilience) |
| **Categories** | Smart Healthcare Infrastructure &bull; Internet of Things &bull; Embedded Systems &bull; Digital Twin &bull; Infrastructure Monitoring &bull; Resilience Management &bull; Emergency Response &bull; AI/ML-Assisted Analytics |

---

## 2. Executive Summary and Description

**HEALTHMESH** is a hardware-integrated academic smart healthcare infrastructure demonstrator designed by **Team VITALSYNC**. Rather than treating ward occupancy, environmental utilities, and emergency power response as isolated student experiments, HEALTHMESH integrates three physical ESP32-based submodules—**SMARTWARD**, **CRITICALGUARD**, and **RESCUEGRID**—into one synchronized IoT, backend, Digital Twin, and resilience-analytics platform.

```text
SENSE  →  CONNECT  →  MONITOR  →  VISUALIZE  →  ANALYSE  →  RESPOND
```

- **Key Features:** Unified 3-submodule sensing (`FSR`, `IR break-beam`, `BME280`, `INA219`, `water-level`), bidirectional **Eclipse Mosquitto MQTT** messaging across 8 topics, **FastAPI + PostgreSQL** validation with strict `data_source` provenance (`prototype`, `public_dataset`, `simulated_scenario`), a 6-zone **Three.js Digital Twin**, a **React + TypeScript** Command Centre, **Python / NetworkX** scenario modeling, and a protected low-voltage DC backup switching demonstration.

![HEALTHMESH Smart Hospital Infrastructure Flagship Concept](media/healthmesh-hero.png)
*Conceptual 3D visualization of the HEALTHMESH smart hospital infrastructure and central Digital Twin network. (Conceptual illustration.)*

![HEALTHMESH Architectural Smart Hospital Facility Concept](media/healthmesh-campus-glass.png)
*Conceptual architectural visualization of connected healthcare wings linked by optical telemetry conduits to a central Digital Twin core. (Conceptual illustration.)*

---

## 3. Project Status

**Current Stage:** `HARDWARE-INTEGRATED SYSTEM DESIGN — ROUND 2` &nbsp;|&nbsp; **Detailed Dashboard:** [`docs/PROJECT-STATUS.md`](docs/PROJECT-STATUS.md)

| Milestone Group | Scope | Status Label |
| :--- | :--- | :--- |
| **Design & Architecture** | Hardware-integrated 3-module strategy, SMARTWARD/CRITICALGUARD/RESCUEGRID specs, MQTT & data schemas, Digital Twin & dashboard concepts | `COMPLETED DESIGN` |
| **Hardware BoM** | Component selection & six-category Round 2 Bill of Materials | `COMPLETED DESIGN` *(Finalized for Round 2; procurement pending)* |
| **Engineering & Firmware Prep** | CAD layout docs, electrical load calculation plan, PlatformIO firmware templates (`firmware/`) | `IN DEVELOPMENT` |
| **Virtual Bench** | Wokwi ESP32 `diagram.json` + C++ scaffolds (`simulation/wokwi/`) | `SIMULATION ONLY` |
| **Web Showcase & CI** | GitHub Pages cinematic experience (`docs/index.html`) & validation workflows (`.github/workflows/`) | `IMPLEMENTED` |
| **Phase 3 Physical Build & Tests** | Procurement, miniature model fabrication, backend/frontend/Twin code, bench validation & measured results | `PLANNED` / `PENDING VALIDATION` |

---

## 4. Problem Statement

1. **Fragmented Infrastructure Monitoring:** Occupancy, climate, low-voltage power, and water levels are commonly tracked in isolated tools without a shared timeline.
2. **Limited Centralized Visibility Across Facility Zones:** Operators lack a spatial view showing how utility-zone faults relate to wards, ICUs, and emergency bays.
3. **Delayed Identification of Environmental and Utility Abnormalities:** Temperature drifts, humidity spikes, reservoir drops, and DC bus sags can go unnoticed without threshold supervision.
4. **Challenges in Monitoring Ward Occupancy and Patient Flow:** Manual tracking lags behind real bed transitions and doorway traffic.
5. **Distributed IoT Node Communication Failures:** Silent node disconnects create monitoring blind spots without explicit heartbeat supervision.
6. **Limited Visibility Into Infrastructure Disruption Scenarios:** Studying fault propagation safely requires coupling telemetry with structured scenario modeling.
7. **Difficulty Understanding Interconnected Infrastructure Impact:** Stakeholders need dependency graphs and visual twins to compare mitigation options.

- **Key Stakeholders:** Hospital administrators, facility managers, biomedical engineering teams, maintenance personnel, healthcare infrastructure planners, and emergency response coordinators.
- **Scope Boundary:** HEALTHMESH monitors **infrastructure parameters** in an academic miniature demonstrator—it does **not** directly monitor clinical patient conditions.

---

## 5. Proposed Solution and Ecosystem

![HEALTHMESH Integrated Three-Submodule Ecosystem](media/healthmesh-ecosystem.png)
*Conceptual ecosystem visualization illustrating SMARTWARD, CRITICALGUARD, and RESCUEGRID converging on the central MQTT, Digital Twin, and Command-Centre architecture. (Conceptual illustration.)*

![HEALTHMESH Multi-Wing Facility & Command Integration Concept](media/healthmesh-ecosystem-campus.png)
*Conceptual campus integration view showing decentralized healthcare zones exchanging telemetry with a unified command hub. (Conceptual illustration.)*

---

## 6. Three-Module Architecture

| Submodule | Primary Focus | Proposed Hardware Baseline | Module Documentation |
| :--- | :--- | :--- | :--- |
| **01 &bull; `SMARTWARD`** | Ward occupancy & doorway flow | `ESP32` + `4× FSR` + `2× IR pairs` + `OLED` + LEDs + buttons | [`docs/modules/SMARTWARD.md`](docs/modules/SMARTWARD.md) |
| **02 &bull; `CRITICALGUARD`** | Environment & low-voltage utilities | `ESP32` + `BME280` + `INA219` + `Water-Level` + `OLED` + `Buzzer` | [`docs/modules/CRITICALGUARD.md`](docs/modules/CRITICALGUARD.md) |
| **03 &bull; `RESCUEGRID`** | Node heartbeats & DC backup response | `ESP32` + `DC Switch` + `Protected Backup` + `DC-DC` + `Fuse` + `OLED` | [`docs/modules/RESCUEGRID.md`](docs/modules/RESCUEGRID.md) |

---

## 7. Submodule 01: SMARTWARD

**Full Name:** Smart Ward Occupancy and Patient-Flow Monitoring System &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN` (Firmware `IN DEVELOPMENT`)

![SMARTWARD 3D Hardware Station Concept](media/smartward-3d.png)
*Conceptual 3D cutaway render of SMARTWARD showing four miniature demonstration beds on pressure-sensing pads, IR doorway beams, ESP32 + breadboard assembly, and holographic occupancy readout. (Conceptual illustration.)*

![SMARTWARD Pressure Grid & Optical Break-Beam Gate Concept](media/smartward-sensors-3d.png)
*Conceptual 3D close-up of the SMARTWARD sensing layout highlighting four pressure-monitored beds, paired optical break-beam pillars, and the ESP32 controller with OLED pulse display. (Conceptual illustration.)*

```text
Bed sensors & IR entry sensors → ESP32 → Occupancy & sequence processing → MQTT → FastAPI → PostgreSQL → Digital Twin → Command Centre
```

<details>
<summary><strong>Expand SMARTWARD Functions &amp; Hardware Details</strong></summary>

- **Functions:** 4-bed pressure occupancy detection, directional doorway entry/exit detection, debounced occupancy-state identification, ward utilization visualization, and centralized MQTT telemetry (`healthmesh/smartward/occupancy`, `healthmesh/smartward/flow`).
- **Hardware:** `ESP32 DevKit` (1), `FSR pressure sensors` (4), `IR break-beam sensor pairs` (2 pairs), `OLED display` (1), status LEDs, push buttons, current-limiting resistors, prototype PCB or breadboard, jumper wires, connectors, regulated DC supply.

</details>

---

## 8. Submodule 02: CRITICALGUARD

**Full Name:** Environmental and Utility Infrastructure Monitoring System &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN` (Firmware `IN DEVELOPMENT`)

![CRITICALGUARD 3D Environmental and Utility Station Concept](media/criticalguard-3d.png)
*Conceptual 3D hardware render of CRITICALGUARD featuring an ESP32 controller with OLED display, BME280 and INA219 sensor module, graduated water-level cylinder with probe, amber warning beacon, and acoustic buzzer. (Conceptual illustration.)*

![CRITICALGUARD Integrated Utility Console Concept](media/criticalguard-console-3d.png)
*Conceptual 3D enclosure view of CRITICALGUARD illustrating compact integration of the ESP32 controller, INA219 low-voltage DC monitor, water-level column, and status indicators. (Conceptual illustration.)*

```text
Environmental & utility sensors → ESP32 → Threshold analysis → MQTT → FastAPI → PostgreSQL → Digital Twin → Dashboard & Alerts
```

<details>
<summary><strong>Expand CRITICALGUARD Functions &amp; Hardware Details</strong></summary>

- **Functions:** Ambient temperature & humidity (`BME280`), low-voltage DC voltage & current (`INA219`), miniature reservoir water-level tracking, threshold-based local buzzer/LED warnings, and MQTT alerts (`healthmesh/criticalguard/environment`, `power`, `water`).
- **Hardware:** `ESP32 DevKit` (1), `BME280` (1), `INA219` (1), `Water-level sensor` (1), `OLED display` (1), `Buzzer` (1), status LEDs, resistors, connectors, prototype PCB, regulated DC supply.

</details>

---

## 9. Submodule 03: RESCUEGRID

**Full Name:** Emergency Communication and Low-Voltage Backup Response System &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN` (Firmware `IN DEVELOPMENT`)

![RESCUEGRID 3D Emergency Communication and Backup Station Concept](media/rescuegrid-3d.png)
*Conceptual 3D hardware render of RESCUEGRID illustrating the central controller hub, smoked-acrylic protected low-voltage DC backup battery pack, emergency console, and three distributed monitoring beacons linked by heartbeat telemetry arcs. (Conceptual illustration.)*

![RESCUEGRID Low-Voltage Switching Chassis & Beacon Mesh Concept](media/rescuegrid-switch-3d.png)
*Conceptual 3D view of the RESCUEGRID switching chassis featuring protected terminal blocks, local OLED telemetry, emergency strobe indicator, and connected wireless monitoring nodes. (Conceptual illustration.)*

```text
Node monitoring → Heartbeat detection → Event identification → MQTT notification → RESCUEGRID response → Controlled low-voltage backup switching → Twin update & Event logging
```

> **Electrical Safety Constraint:** All switching remains strictly within an appropriately designed, **fused, low-voltage DC demonstration circuit**. **No direct hospital mains-power switching** or live clinical infrastructure experimentation is permitted.

---

## 10. System Architecture

**Specification:** [`docs/architecture/SYSTEM-ARCHITECTURE.md`](docs/architecture/SYSTEM-ARCHITECTURE.md)

![HEALTHMESH Integrated System Architecture 3D Visualization](media/healthmesh-system-architecture.png)
*Conceptual 3D end-to-end architecture illustration tracing ESP32 sensor nodes through Wi-Fi/MQTT channels, broker, backend services, database, analytics, Digital Twin, and command screen. (Conceptual illustration.)*

![HEALTHMESH Round 2 System Architecture Diagram](media/healthmesh-architecture-diagram.png)
*Technical Round 2 system architecture specifying each hardware submodule, bidirectional Mosquitto MQTT messaging, FastAPI + PostgreSQL core, Three.js Digital Twin, React dashboard, and Python/NetworkX analytics.*

```mermaid
flowchart LR
    subgraph EDGE["Hardware Submodules (ESP32 Edge)"]
        SW["SMARTWARD\nESP32 + Occupancy Sensors"]
        CG["CRITICALGUARD\nESP32 + Env & Utility Sensors"]
        RG["RESCUEGRID\nESP32 + Comms & Backup Response"]
    end

    subgraph BROKER["Messaging Layer"]
        WIFI["Wi-Fi / MQTT (Bidirectional)"]
        MQ["Eclipse Mosquitto Broker"]
        LORA["Optional LoRa Link (Future)"]
    end

    subgraph CORE["Backend & Persistence"]
        API["Python FastAPI Backend\nPaho MQTT + Pydantic"]
        DB["PostgreSQL + SQLAlchemy"]
        PROC["Pandas, NumPy, NetworkX & AI/ML"]
    end

    subgraph EXP["Visualization & Resilience"]
        DT["Three.js Digital Twin"]
        UI["React Command-Centre UI"]
    end

    SW --> WIFI
    CG --> WIFI
    RG <--> WIFI
    WIFI <--> MQ
    RG -.-> LORA
    LORA -.-> API
    MQ <--> API
    API <--> DB
    DB --> PROC
    API --> DT
    API --> UI
    PROC --> UI
```

---

## 11. Hardware Blueprint and Finalized Bill of Materials

![HEALTHMESH Hardware Subsystem Blueprint](media/healthmesh-hardware-blueprint.png)
*Conceptual hardware subsystem layout illustrating the three physical modules, shared low-voltage power distribution, local gateway compute host, and separated optional extensions. (Conceptual blueprint.)*

![HEALTHMESH Round 2 Hardware Bill of Materials Showcase](media/healthmesh-bom.png)
*Visual overview of the six-category Round 2 finalized hardware Bill of Materials. (Conceptual engineering summary; procurement planned for Phase 3.)*

> **Round 2 BoM Policy:** Component selection is **Finalized for Round 2** (not confirmed procurement; zero fabricated prices or vendor quotes). **Exact battery capacity, DC-DC converter ratings, fuse ratings, and switching current ratings must be verified after formal circuit load calculations in [`engineering/electrical/`](engineering/electrical/README.md).**

<details>
<summary><strong>Expand Complete 48-Item Round 2 Hardware Bill of Materials (Categories A–F)</strong></summary>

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
| **B8** | Resistors | CRITICALGUARD | Appropriate qty | LED current limiting & I2C/signal conditioning | Sized during circuit design | `FINALIZED FOR ROUND 2` |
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
| **E1** | Digital Multimeter | Dev & Lab Tools | 1+ | Continuity, voltage, current & INA219 cross-checks | Standard DC voltage/current/resistance meter | `PLANNED` |
| **E2** | Soldering Station & Accessories | Dev & Lab Tools | 1 set | Permanent PCB assembly & wiring joints | Temperature-controlled iron, solder, flux | `PLANNED` |
| **E3** | Wire Stripper, Cutters & Screwdriver Set | Dev & Lab Tools | 1 set | Harness preparation & enclosure assembly | Precision hand tool kit | `PLANNED` |
| **E4** | Computer / Laptop | Dev & Lab Tools | 1+ | Firmware dev, local Mosquitto/FastAPI/DB/Twin host | Existing team workstation | `IN DEVELOPMENT` |
| **E5** | 3D Printing or Fabrication Access | Dev & Lab Tools | As available | Custom miniature fixtures & sensor mounts | Institutional fabrication lab access | `PLANNED` |
| **F1** | Raspberry Pi Gateway | Optional Extension | Optional | Dedicated standalone edge server replacing laptop | Separate from Round 2 baseline | `PLANNED` *(Optional)* |
| **F2** | LoRa Communication Modules | Optional Extension | Optional | Long-range sub-GHz backup telemetry link | Separate from Round 2 Wi-Fi/MQTT baseline | `PLANNED` *(Optional)* |
| **F3** | Additional Water-Leak & Env Sensors | Optional Extension | Optional | Expanded multi-zone environmental/leak sensing | Post-baseline expansion | `PLANNED` *(Optional)* |
| **F4** | 3D-Printed Enclosures & Extra Nodes | Optional Extension | Optional | Custom protective casings & additional room nodes | Post-baseline expansion | `PLANNED` *(Optional)* |

</details>

---

## 12. CAD and Fabrication

- **Engineering Docs:** [`engineering/cad/README.md`](engineering/cad/README.md) &bull; [`engineering/fabrication/README.md`](engineering/fabrication/README.md) &bull; [`docs/development/CAD-AND-FABRICATION.md`](docs/development/CAD-AND-FABRICATION.md)
- **Scope (`IN DEVELOPMENT` / `PLANNED`):** Six-zone miniature baseplate layout, physical separation between the water-level reservoir and electronics, `.dxf` laser-cut partitions, and `.step`/`.stl` 3D-printed mounts. *(No fabricated CAD drawings are claimed before authoring.)*

---

## 13. Embedded Development

- **Firmware Templates (`IN DEVELOPMENT`):** [`firmware/SMARTWARD/`](firmware/SMARTWARD/README.md) &bull; [`firmware/CRITICALGUARD/`](firmware/CRITICALGUARD/README.md) &bull; [`firmware/RESCUEGRID/`](firmware/RESCUEGRID/README.md)
- **Development Guide:** [`docs/development/EMBEDDED-DEVELOPMENT.md`](docs/development/EMBEDDED-DEVELOPMENT.md)
- **Stack:** C/C++, Arduino Framework, PlatformIO (`espressif32`), `PubSubClient`, `ArduinoJson`, `Adafruit SSD1306`, `BME280`, `INA219`. Wi-Fi and broker credentials stay strictly in gitignored `include/secrets.h` files.

---

## 14. Wokwi Simulation

- **Virtual Bench (`SIMULATION ONLY`):** [`simulation/wokwi/SMARTWARD/`](simulation/wokwi/SMARTWARD/README.md) &bull; [`simulation/wokwi/CRITICALGUARD/`](simulation/wokwi/CRITICALGUARD/README.md) &bull; [`simulation/wokwi/RESCUEGRID/`](simulation/wokwi/RESCUEGRID/README.md)
- **Simulation Guide:** [`docs/development/WOKWI-SIMULATION.md`](docs/development/WOKWI-SIMULATION.md)
- **Substitutes:** Uses valid Wokwi parts (`board-esp32-devkit-c-v4`, `board-ssd1306`, `wokwi-potentiometer`, `wokwi-pushbutton`, `wokwi-dht22`, `wokwi-buzzer`, `wokwi-slide-switch`, `wokwi-relay-module`) tagged `"data_source": "simulated_scenario"`. *(Virtual runs pending execution.)*

---

## 15. MQTT Integration

**Specification:** [`docs/architecture/MQTT-COMMUNICATION.md`](docs/architecture/MQTT-COMMUNICATION.md)

| MQTT Topic | Source | Payload Purpose | Destination |
| :--- | :--- | :--- | :--- |
| `healthmesh/smartward/occupancy` | SMARTWARD ESP32 | Bed ID (`BED-01`–`BED-04`), pressure value, occupancy state, `data_source` | Mosquitto → FastAPI → DB, Twin, Dashboard |
| `healthmesh/smartward/flow` | SMARTWARD ESP32 | Directional IR break-beam entry/exit counts, `data_source` | Mosquitto → FastAPI → DB, Twin, Dashboard |
| `healthmesh/criticalguard/environment` | CRITICALGUARD ESP32 | BME280 ambient temperature & humidity, threshold flags, `data_source` | Mosquitto → FastAPI → DB, Twin, Dashboard |
| `healthmesh/criticalguard/power` | CRITICALGUARD ESP32 | INA219 low-voltage DC voltage, current, `power_status`, `data_source` | Mosquitto → FastAPI → RESCUEGRID, DB, Twin |
| `healthmesh/criticalguard/water` | CRITICALGUARD ESP32 | Water-level reading & reservoir status flags, `data_source` | Mosquitto → FastAPI → DB, Twin, Dashboard |
| `healthmesh/rescuegrid/alerts` | RESCUEGRID / Backend | Alert type, backup switching state, response time | Mosquitto → FastAPI → DB, Twin, Dashboard |
| `healthmesh/rescuegrid/heartbeat` | All ESP32 Nodes | Keep-alive telemetry for missing-node timeout supervision | Mosquitto → RESCUEGRID Watchdog & FastAPI |
| `healthmesh/system/status` | FastAPI / Broker LWT | Gateway connectivity, active node count, system mode | Mosquitto → Digital Twin & Dashboard |

```mermaid
flowchart TB
    SW["SMARTWARD (ESP32 #1)"] -->|"smartward/occupancy & flow"| MQ["Eclipse Mosquitto Broker"]
    CG["CRITICALGUARD (ESP32 #2)"] -->|"criticalguard/environment, power & water"| MQ
    RG["RESCUEGRID (ESP32 #3)"] <-->|"rescuegrid/alerts & heartbeat + switch triggers"| MQ
    MQ <-->|"All Topics + system/status"| API["FastAPI Paho MQTT Service"]
    API -->|"Validated State"| DT["Digital Twin & Command Centre"]
```

---

## 16. Backend Architecture and Data Strategy

**Docs:** [`docs/development/BACKEND.md`](docs/development/BACKEND.md) &bull; [`docs/architecture/DATA-SCHEMA.md`](docs/architecture/DATA-SCHEMA.md) &bull; [`backend/README.md`](backend/README.md)

![HEALTHMESH Sensor-to-Dashboard Data Flow](media/healthmesh-data-flow.png)
*Eight-stage telemetry pipeline enforcing Pydantic validation and explicit `data_source` provenance. (Conceptual diagram.)*

```mermaid
flowchart LR
    A["1. Sensor Acquisition"] --> B["2. ESP32 Processing"]
    B --> C["3. Wi-Fi / MQTT"]
    C --> D["4. FastAPI + Pydantic"]
    D --> E["5. PostgreSQL + SQLAlchemy"]
    E --> F["6. Three.js Digital Twin"]
    E --> G["7. React Dashboard"]
    E --> H["8. Python / NetworkX Analytics"]
```

<details>
<summary><strong>Expand Technologies Used, Tools Used &amp; Hybrid Data Provenance Schemas</strong></summary>

### Technologies & Tools Used
- **Firmware:** `C/C++`, `Arduino Framework`, `PlatformIO`, `ESP32` (`IN DEVELOPMENT`)
- **Communication:** `Wi-Fi`, `MQTT`, `Eclipse Mosquitto`, *Optional `LoRa`* (`COMPLETED DESIGN` / `IN DEVELOPMENT`)
- **Backend & Database:** `Python`, `FastAPI`, `Paho MQTT`, `Pydantic`, `PostgreSQL`, `SQLAlchemy` (`PLANNED`)
- **Frontend & Digital Twin:** `React`, `TypeScript`, `Vite`, `Tailwind CSS`, `Recharts`, `Three.js` (`PLANNED`)
- **Analytics:** `Python`, `Pandas`, `NumPy`, `NetworkX` (`PLANNED`)
- **Development Tools:** `Google Antigravity`, `Visual Studio Code`, `Git`, `GitHub`, `Postman`, `Arduino IDE` (In use / selected)

### Hybrid Provenance Rule (`data_source`)
Every packet and record carries `data_source`: `prototype` (physical sensors), `public_dataset` (reference infrastructure datasets), or `simulated_scenario` (Wokwi & NetworkX simulations). Simulated data is **never** labelled as real-time prototype data.

- **SMARTWARD:** `timestamp, bed_id, occupancy_status, pressure_value, entry_count, exit_count, data_source`
- **CRITICALGUARD:** `timestamp, temperature, humidity, voltage, current, water_level, power_status, data_source`
- **RESCUEGRID:** `timestamp, node_id, communication_status, heartbeat_status, alert_type, backup_status, response_time, data_source`

</details>

---

## 17. Digital Twin

**Architecture:** [`docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md`](docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md) &bull; [`digital-twin/README.md`](digital-twin/README.md)

![HEALTHMESH 3D Digital Twin Six-Zone Concept](media/healthmesh-digital-twin.png)
*Conceptual 3D Digital Twin visualization distinguishing all six monitored zones: General Ward, ICU, Emergency Department, Utility Room, Power & Backup Zone, and Central Control Station. (Conceptual 3D visualization.)*

![HEALTHMESH Miniature Hospital Cutaway Digital Twin Concept](media/healthmesh-digital-twin-cutaway.png)
*Conceptual 3D cutaway of the miniature smart hospital model illustrating how the six zones sit within one compact physical demonstrator enclosure. (Conceptual 3D visualization.)*

---

## 18. Command-Centre Dashboard

**Guide:** [`docs/development/FRONTEND.md`](docs/development/FRONTEND.md) &bull; [`frontend/README.md`](frontend/README.md)

![HEALTHMESH Command-Centre Dashboard Concept](media/healthmesh-dashboard.png)
*Dashboard Concept (Round 2 Design): React + TypeScript + Tailwind CSS + Recharts command-centre layout aligned with the four-bed miniature ward and low-voltage DC demonstration scope. Placeholder layout only—not live hardware telemetry.*

![HEALTHMESH Command-Centre Multi-Zone UI Concept](media/healthmesh-dashboard-concept.png)
*Conceptual Command-Centre UI visual illustrating multi-panel infrastructure observability. (Conceptual UI illustration only; the physical HEALTHMESH prototype is a miniature four-bed, low-voltage DC academic demonstrator.)*

---

## 19. AI/ML, Resilience Analytics and Backup Demo

![HEALTHMESH Controlled Low-Voltage Backup Before-and-After Demonstration](media/healthmesh-signature-demo.png)
*Conceptual 3D before-and-after comparison illustrating MQTT fault propagation and protected backup response across the miniature facility. (Proposed demonstration; planned for Phase 3.)*

![HEALTHMESH Controlled Low-Voltage Backup Demonstration Storyboard](media/healthmesh-demo-storyboard.png)
*Nine-step technical storyboard detailing the planned controlled low-voltage DC interruption, MQTT event routing, protected backup switching, Digital Twin update, and NetworkX scenario comparison.*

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

<details>
<summary><strong>Expand Existing Approach vs. HEALTHMESH &amp; Eight Integrated Innovations</strong></summary>

| Evaluation Dimension | Typical Isolated Setup | Proposed HEALTHMESH Architecture |
| :--- | :--- | :--- |
| **Monitoring Architecture** | Disconnected occupancy, climate & power gauges | Coordinated 3-submodule IoT system over one MQTT bus |
| **Visibility & Twin** | Static 2D logs without spatial context | 6-zone Three.js Digital Twin + React Command Centre |
| **Traceability & Analysis** | Manual review without scenario modeling | PostgreSQL `data_source` audit trail + Python/NetworkX comparison |

**Eight Integrated Contributions:** (1) Three coordinated hardware submodules, (2) FSR + IR ward occupancy & flow integration, (3) BME280 + INA219 + water utility sensing, (4) distributed node heartbeat monitoring, (5) unified 3D Digital Twin, (6) event-driven MQTT alerting, (7) protected low-voltage DC backup switching demo, and (8) software-based resilience scenario analysis.

</details>

---

## 20. Testing and Validation

**Test Plan & Blank Log:** [`docs/testing/TEST-PLAN.md`](docs/testing/TEST-PLAN.md) &bull; [`testing/TEST-RESULTS-TEMPLATE.md`](testing/TEST-RESULTS-TEMPLATE.md)

![HEALTHMESH Phase 3 Testing and Validation Framework](media/healthmesh-testing.png)
*Structured Phase 3 benchtop testing and validation concept across SMARTWARD, CRITICALGUARD, RESCUEGRID, and the integrated end-to-end pipeline. (Testing planned for Phase 3; zero measurements recorded yet.)*

---

## 21. Safety and Limitations

**Full Policy:** [`docs/safety/SAFETY-AND-LIMITATIONS.md`](docs/safety/SAFETY-AND-LIMITATIONS.md)

- Academic miniature infrastructure demonstrator only—**not** a medical device or clinical decision system.
- **Zero mains AC (`110V`/`230V`) switching** and **zero experiments on live hospital or medical oxygen systems**.
- Operates exclusively on **protected, fused low-voltage DC benchtop demonstration circuits**.
- Sensor accuracy, switching behavior, and latency remain `PENDING VALIDATION` until Phase 3 physical tests.

---

## 22. Development Roadmap, SDG and Impact

**Roadmap Guide:** [`docs/roadmap/PHASE-3-ROADMAP.md`](docs/roadmap/PHASE-3-ROADMAP.md)

![HEALTHMESH Round 2 to Phase 3 Development Roadmap](media/healthmesh-roadmap.png)
*Development roadmap detailing completed Round 2 design milestones, planned Phase 3 fabrication and implementation tasks, and post-prototype expansion goals. (Conceptual roadmap.)*

```mermaid
flowchart LR
    R2["ROUND 2 (Completed Design)\nArchitecture & Finalized BoM"] --> P3A["PHASE 3A (Next)\nCAD, Schematics & Procurement"]
    P3A --> P3B["PHASE 3B (Planned)\nFirmware, MQTT, FastAPI & DB"]
    P3B --> P3C["PHASE 3C (Planned)\nReact UI & Three.js Twin"]
    P3C --> P3D["PHASE 3D (Planned)\nIntegration, Testing & Demo"]
    P3D --> FUT["FUTURE WORK\nExtra Nodes, LoRa, RPi & AI/ML"]
```

<details>
<summary><strong>Expand UN SDG Alignment &amp; Application Potential</strong></summary>

- **UN SDGs:** **SDG 3** (Good Health & Well-Being), **SDG 9** (Industry, Innovation & Infrastructure), **SDG 11** (Sustainable Cities & Communities), **SDG 12** (Responsible Consumption & Production).
- **Application Categories:** Hospitals (non-clinical utility/capacity observability concept), medical colleges & training laboratories, research sandboxes, infrastructure planners, and smart-building demonstrations. *(No fabricated TAM/SAM/SOM figures or measured field impact claims.)*

</details>

---

## 23. Team VITALSYNC

![Team VITALSYNC Six-Member Engineering Showcase](media/vitalsync-team.png)
*Team VITALSYNC project leadership and submodule assignments at Bannari Amman Institute of Technology under Mentor Syed Althaf (EC11071).*

- **SMARTWARD:** `MUKESH M` + `PRANAVI M` &nbsp;|&nbsp; **CRITICALGUARD:** `GOWRIPRIYA S` + `SHRIYA V` &nbsp;|&nbsp; **RESCUEGRID:** `PRIYADHARSHINI V` + `LOGAVARSHINI P`

| # | Name | Register Number | Department | Verified Project Roles & Responsibilities |
| :---: | :--- | :--- | :--- | :--- |
| **01** | **MUKESH M** | `7376252BT165` | Biotechnology | **Team Head**, Overall System Architect, **SMARTWARD Module Lead**, Healthcare Workflow & System Integration, Project Coordination |
| **02** | **GOWRIPRIYA S** | `7376252AL129` | Artificial Intelligence and Machine Learning | **CRITICALGUARD Module Co-Lead**, Sensor Data Analytics, Anomaly Detection Logic, IoT Data Processing, AI/ML Integration |
| **03** | **PRANAVI M** | `7376252BT177` | Biotechnology | **SMARTWARD Module Co-Lead**, Ward Workflow Analysis, Occupancy Monitoring Design, Sensor Validation Planning, Healthcare Infrastructure Requirements |
| **04** | **PRIYADHARSHINI V** | `7376251CS346` | Computer Science and Engineering | **RESCUEGRID Module Lead**, Embedded Software Architecture, MQTT Communication, Backend Integration, System Connectivity |
| **05** | **LOGAVARSHINI P** | `7376252AD224` | Artificial Intelligence and Data Science | **RESCUEGRID Module Co-Lead**, Event Data Processing, Dashboard Analytics, Infrastructure Status Analysis, Data Visualization & Digital Twin Integration |
| **06** | **SHRIYA V** | `7376252BT215` | Biotechnology | **CRITICALGUARD Module Co-Lead**, Environmental Monitoring Requirements, Sensor Selection & Validation Planning, Healthcare Environmental Analysis, Testing Documentation |

**Institution:** Bannari Amman Institute of Technology &nbsp;|&nbsp; **Faculty Mentor:** Syed Althaf (`EC11071`)

---

## 24. Repository Structure and How to Run

```text
healthmesh-smart-healthcare-resilience/
├── README.md                          # Complete Round 2 project landing page
├── CONTRIBUTING.md                    # Contribution & honesty standards
├── CHANGELOG.md                       # Version history
├── .env.example                       # Placeholder environment variables
├── .gitignore                         # Excludes .env, secrets.h, build/DB artifacts
├── .github/                           # Issue/PR templates & CI/Pages workflows
├── media/                             # 25 PNG renders/diagrams + 1 VFX trailer GIF (docs/VISUAL-ASSET-INDEX.md)
├── docs/                              # Architecture, module, dev, safety, audit & Pages showcase (docs/index.html)
├── engineering/                       # CAD, fabrication & electrical calculation docs (IN DEVELOPMENT / PLANNED)
├── firmware/                          # PlatformIO ESP32 templates for SMARTWARD, CRITICALGUARD, RESCUEGRID
├── simulation/wokwi/                  # Valid Wokwi diagram.json + C++ projects (SIMULATION ONLY)
├── backend/                           # Planned FastAPI + Paho MQTT + PostgreSQL workspace (.env.example + requirements)
├── frontend/                          # Planned React + TypeScript + Vite workspace (.env.example)
├── digital-twin/                      # Planned Three.js 6-zone facility workspace
└── testing/                           # Planned bench test suites & blank results template
```

### How to Run (Current Stage)
Because physical fabrication, Mosquitto/FastAPI runtime code, React views, and Three.js builds are scheduled for Phase 3 (`IN DEVELOPMENT` / `PLANNED`), executable application launch commands are omitted until implemented. You can currently:
- Explore the static cinematic showcase locally by opening [`docs/index.html`](docs/index.html) via a local HTTP server (and view all 3D concepts & architecture).
- Inspect or load any [`simulation/wokwi/`](simulation/wokwi/SMARTWARD/README.md) project inside Wokwi / VS Code PlatformIO (`SIMULATION ONLY`).

---

## 25. References

1. Espressif Systems, *ESP32 Technical Reference Manual & ESP32 Series Datasheet*. https://www.espressif.com/en/support/documents/technical-documents
2. Bosch Sensortec, *BME280 Combined Humidity and Pressure Sensor Datasheet*. https://www.bosch-sensortec.com/products/environmental-sensors/humidity-sensors-bme280/
3. Texas Instruments, *INA219 Zerø-Drift, Bidirectional Current/Power Monitor With I2C Interface Datasheet*. https://www.ti.com/product/INA219
4. OASIS Standard, *MQTT Version 5.0 / 3.1.1 Protocol Specification*. https://mqtt.org/mqtt-specification/
5. Eclipse Foundation, *Eclipse Mosquitto Documentation*. https://mosquitto.org/documentation/
6. FastAPI, *FastAPI Framework Documentation*. https://fastapi.tiangolo.com/
7. PostgreSQL Global Development Group, *PostgreSQL Documentation*. https://www.postgresql.org/docs/
8. Meta Open Source & Three.js Contributors, *React & Three.js Documentation*. https://react.dev/ &bull; https://threejs.org/docs/
9. NetworkX Developers, *NetworkX Documentation*. https://networkx.org/documentation/stable/
10. M. Grieves and J. Vickers, "Digital Twin: Mitigating Unpredictable, Undesirable Emergent Behavior in Complex Systems," in *Transdisciplinary Perspectives on Complex Systems*, Springer, 2017.
11. World Health Organization (WHO), *Hospital Safety Index & Health Infrastructure Resilience Guidance*. https://www.who.int/

---

## 26. Contact and Contribution

- **Repository:** [mukeshnaga2008/healthmesh-smart-healthcare-resilience](https://github.com/mukeshnaga2008/healthmesh-smart-healthcare-resilience)
- **Contributions:** Please review [`CONTRIBUTING.md`](CONTRIBUTING.md) and open an issue or pull request using the templates in [`.github/`](.github/PULL_REQUEST_TEMPLATE.md).

---

<div align="center">

![HEALTHMESH Closing Visual](media/healthmesh-footer.png)

<h2>HEALTHMESH</h2>

<h3>WE ARE NOT JUST MONITORING HOSPITAL EQUIPMENT.<br>WE ARE CONNECTING THE INFRASTRUCTURE THAT KEEPS HEALTHCARE RUNNING.</h3>

<p><strong>TEAM VITALSYNC &bull; BANNARI AMMAN INSTITUTE OF TECHNOLOGY &bull; MENTOR: SYED ALTHAF (EC11071)</strong></p>

</div>
