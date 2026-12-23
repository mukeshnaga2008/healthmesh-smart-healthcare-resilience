# HEALTHMESH — 3D Digital Twin (`digital-twin/`)

**Stack:** Three.js &bull; React &bull; Blender (`.glb` Assets) &bull; FastAPI WebSocket  
**Status:** `PLANNED` *(Concept renders & spatial architecture finalized; interactive 3D scene build scheduled for Phase 3.)*

## Zone-to-Submodule Mapping
1. **General Ward** ← `SMARTWARD` (`occupancy`, `flow`)
2. **ICU** ← `CRITICALGUARD` / `RESCUEGRID` (priority continuity state)
3. **Emergency Department** ← `RESCUEGRID` / `SMARTWARD` (alert & capacity state)
4. **Utility Room** ← `CRITICALGUARD` (`environment`, `water`)
5. **Power & Backup Zone** ← `CRITICALGUARD` (`power`) + `RESCUEGRID` (`alerts`)
6. **Central Control Station** ← `healthmesh/system/status` & `rescuegrid/heartbeat`

See [`docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md`](../docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md) and [`docs/development/DIGITAL-TWIN.md`](../docs/development/DIGITAL-TWIN.md).
