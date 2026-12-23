# HEALTHMESH — CAD and Mechanical Fabrication Guide

**Status:** `IN DEVELOPMENT` / `PLANNED` (No physical model fabricated yet; no STL/STEP files generated yet)

---

## 1. Purpose

This document defines the mechanical, enclosure, and scaled facility fabrication plan for the HEALTHMESH miniature hospital demonstrator (`engineering/cad/` and `engineering/fabrication/`).

## 2. Miniature Hospital Six-Zone Layout Plan

The physical demonstrator will partition a rigid baseplate (acrylic, MDF, or foamboard) into six clearly labelled zones matching the Three.js Digital Twin:

1. **General Ward (`SMARTWARD`):** Four miniature bed platforms housing FSR pads + entry/exit doorway arch for two IR break-beam sensor pairs.
2. **ICU Wing:** Priority low-voltage demonstration load zone illuminated during backup transfer tests.
3. **Emergency Department:** Front triage bay with visual continuity/alert indicators.
4. **Utility Room (`CRITICALGUARD`):** Houses the BME280 ambient sensor and transparent miniature water-level reservoir.
5. **Power & Backup Zone (`CRITICALGUARD` + `RESCUEGRID`):** Houses the INA219 shunt busbar, regulated primary DC input, low-voltage switching module, fuse holder, and protected backup DC pack.
6. **Central Control Station:** Dedicated mounting bay for ESP32 OLED displays, status LEDs, buzzers, and USB programming access.

## 3. CAD & Fabrication Workflow (Phase 3)

- **CAD Tooling:** Author 2D cutting profiles (`.dxf`/`.svg`) for laser-cut partitions and 3D brackets/enclosures (`.step`/`.stl`) for sensor mounts and IR pillar housings.
- **Material Selection:** Non-conductive acrylic or sealed wood/foamboard baseplate; PLA/PETG 3D-printed brackets; heat-shrink insulation on all exposed DC solder joints.
- **Manufacturing Constraints:** Maintain clean separation between the water-level reservoir and exposed ESP32/power electronics; ensure easy top-down access to all breadboards/PCBs for multimeter probing during validation.
- **Detail Folders:** See [`engineering/cad/README.md`](../../engineering/cad/README.md) and [`engineering/fabrication/README.md`](../../engineering/fabrication/README.md).
