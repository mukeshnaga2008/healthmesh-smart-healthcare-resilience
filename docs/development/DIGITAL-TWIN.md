# HEALTHMESH — Digital Twin Development Guide

**Stack:** Three.js + React + Blender `.glb` Assets + FastAPI WebSocket  
**Status:** `PLANNED` (Conceptual 3D architecture finalized; implementation scheduled for Phase 3)

---

## 1. Implementation Plan (`digital-twin/`)

1. **3D Facility Geometry:** Model the six-zone miniature hospital floorplan in Blender (matching physical fabrication dimensions) and export optimized `.glb` meshes.
2. **Interactive Three.js Scene:** Load the facility shell into a React Three Fiber / Three.js canvas with orbit controls, zone camera presets, and emissive status overlays.
3. **Telemetry Binding:** Subscribe to `/ws/live` from FastAPI to animate bed occupancy colors, utility reservoir fill levels, DC power-flow lines, and missing-node warning beacons.
4. **Visual Provenance Banner:** Render a clear mode indicator (`LIVE PROTOTYPE` vs. `SIMULATED SCENARIO`) whenever simulated scenario playback is active.

See [`digital-twin/README.md`](../../digital-twin/README.md) and [`docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md`](../architecture/DIGITAL-TWIN-ARCHITECTURE.md).
