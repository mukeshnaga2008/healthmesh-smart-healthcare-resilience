# HEALTHMESH — System Architecture Specification

**Status:** `COMPLETED DESIGN` (Round 2) &nbsp;|&nbsp; **Implementation Status:** `IN DEVELOPMENT` / `PLANNED`

![HEALTHMESH Integrated System Architecture](../../media/healthmesh-architecture-diagram.png)
*Round 2 four-tier system architecture connecting three ESP32 hardware submodules to Mosquitto, FastAPI, PostgreSQL, Three.js, React, and NetworkX.*

---

## 1. Architectural Overview

HEALTHMESH is organized into four decoupled layers so embedded edge nodes can fail safely, buffer or report heartbeats, and feed both live observability and isolated resilience scenario simulations without mixing data provenance.

```mermaid
flowchart LR
    subgraph L1["Layer 1: Physical Hardware Submodules"]
        SW["SMARTWARD\nESP32 #1\n4x FSR + 2x IR + OLED"]
        CG["CRITICALGUARD\nESP32 #2\nBME280 + INA219 + Water"]
        RG["RESCUEGRID\nESP32 #3\nSwitch + Backup + Fuse"]
    end

    subgraph L2["Layer 2: Messaging & Transport"]
        MQ["Eclipse Mosquitto\nMQTT Broker (Wi-Fi)"]
        LORA["Optional LoRa Bridge\n(Future Extension)"]
    end

    subgraph L3["Layer 3: Backend & Persistence"]
        API["Python FastAPI\nPaho MQTT + Pydantic"]
        DB["PostgreSQL\nSQLAlchemy ORM"]
        AN["Python Analytics\nPandas, NumPy, NetworkX"]
    end

    subgraph L4["Layer 4: Experience & Twin"]
        DT["Three.js Digital Twin\n6 Facility Zones"]
        UI["React + TypeScript\nCommand-Centre UI"]
    end

    SW -->|"Publish"| MQ
    CG -->|"Publish"| MQ
    RG <-->|"Publish & Subscribe"| MQ
    RG -.->|"Optional Fallback"| LORA
    LORA -.-> API
    MQ <-->|"Bidirectional Events"| API
    API <--> DB
    DB --> AN
    API -->|"WebSocket / REST"| DT
    API -->|"WebSocket / REST"| UI
    AN --> UI
```

---

## 2. Layer Responsibilities

1. **Physical Hardware Submodules (`ESP32 DevKit` × 3):** Sample physical sensors, run local threshold/debounce logic, drive local OLED/LED/buzzer feedback, and communicate over Wi-Fi/MQTT.
2. **Messaging & Broker (`Eclipse Mosquitto`):** Routes pub/sub topics under `healthmesh/#`, handles Last Will and Testament (LWT) disconnect cues, and delivers emergency trigger messages to `RESCUEGRID`.
3. **Gateway, Validation & Persistence (`FastAPI` + `PostgreSQL`):** Subscribes via Paho MQTT, validates every payload with Pydantic schemas, enforces mandatory `data_source` provenance (`prototype`, `public_dataset`, `simulated_scenario`), persists records via SQLAlchemy, and exposes REST/WebSocket feeds.
4. **Digital Twin, Dashboard & Analytics (`Three.js` + `React` + `NetworkX`):** Synchronizes six facility zones visually, renders operator telemetry and alert timelines, and evaluates software-modeled resilience interventions.

---

## 3. Baseline vs. Optional Extensions

- **Baseline Compute Host:** Existing team laptop or desktop computer running Mosquitto, FastAPI, PostgreSQL, React, and Three.js locally.
- **Optional Future Extensions (Separate from Baseline):** Dedicated Raspberry Pi edge host, LoRa sub-GHz fallback transceivers, extra environmental/water-leak sensors, and 3D-printed modular enclosures.
