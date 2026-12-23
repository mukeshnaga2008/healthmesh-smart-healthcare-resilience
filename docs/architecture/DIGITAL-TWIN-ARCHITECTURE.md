# HEALTHMESH — Digital Twin Architecture

**Technology:** Three.js + React + FastAPI WebSocket/REST &nbsp;|&nbsp; **Status:** `COMPLETED DESIGN` / `PLANNED` (Implementation in Phase 3)

![HEALTHMESH 3D Digital Twin Concept](../../media/healthmesh-digital-twin.png)
*Conceptual 3D visualization distinguishing the six monitored miniature hospital zones. (Conceptual render.)*

---

## 1. Six-Zone Spatial Model

| Zone ID | Zone Name | Bound Submodule(s) | Visual State Transitions |
| :---: | :--- | :--- | :--- |
| `Z1` | **General Ward** | `SMARTWARD` | 4 individual bed meshes change color (`vacant` vs. `occupied`); doorway pulse flashes on entry/exit events |
| `Z2` | **ICU** | `CRITICALGUARD` / `RESCUEGRID` | Priority continuity glow reflects DC power stability and environmental bounds |
| `Z3` | **Emergency Department** | `RESCUEGRID` / `SMARTWARD` | Triage bay status beacon highlights alert states during simulated or physical interruptions |
| `Z4` | **Utility Room** | `CRITICALGUARD` | Ambient thermal tint, humidity indicator, and miniature tank level mesh height update from telemetry |
| `Z5` | **Power and Backup Zone** | `CRITICALGUARD` + `RESCUEGRID` | Primary DC busbar vs. protected backup supply flow animations switch on backup transfer |
| `Z6` | **Central Control Station** | `System / Mosquitto` | Node connectivity rings reflect live ESP32 heartbeat status |

---

## 2. Telemetry-to-Scene Synchronization

```mermaid
flowchart LR
    API["FastAPI WebSocket\n/ws/twin-state"] --> STORE["Frontend State Store\n(Zustand / React Context)"]
    STORE -->|"data_source == prototype"| LIVE["Live Physical Layer\nCyan/Teal Mode"]
    STORE -->|"data_source == simulated_scenario"| SIM["Simulation Overlay\nAmber Badged Mode"]
    LIVE --> SCENE["Three.js Scene Graph\nZone Meshes & Lights"]
    SIM --> SCENE
```

- **Strict Mode Separation:** The Three.js viewport displays a persistent mode banner (`PROTOTYPE TELEMETRY` vs. `SIMULATED SCENARIO`) so synthetic experiments are never mistaken for live hardware telemetry.
- **Asset Workflow:** Architectural zone shells and bed/rack meshes can be authored in Blender, exported as compressed `.glb` (Draco), and animated procedurally in Three.js.
