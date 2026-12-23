# HEALTHMESH — CAD & Mechanical Design (`engineering/cad/`)

**Status:** `IN DEVELOPMENT` *(No `.step`, `.stl`, or `.dxf` CAD files exist yet; this guide defines the Phase 3 mechanical specification.)*

## 1. Planned Model Dimensions & Six-Zone Partitioning

| Zone | Physical Features to Model | Mounting Provisions |
| :--- | :--- | :--- |
| **General Ward** | 4 miniature bed platforms + doorway arch | Recesses for 4× FSR pads + 2× IR break-beam emitter/receiver pillars |
| **ICU Wing** | Priority continuity bay | Recessed LED light diffuser strip powered by RESCUEGRID backup rail |
| **Emergency Department** | Front triage entrance bay | Status beacon mount + doorway signage slot |
| **Utility Room** | Environmental & water bay | Bracket for BME280 airflow exposure + transparent water-level cylinder |
| **Power & Backup Zone** | Low-voltage distribution bay | Terminal block rail, INA219 carrier, fuse holder, switching module, backup pack cradle |
| **Central Control Station** | Operator electronics deck | Standoff mounts for 3× ESP32 DevKit boards, 3× OLEDs, buzzers & status LEDs |

## 2. Export & Manufacturing Standards (Phase 3)

- **3D Printed Parts:** Export as `.step` (archival) + `.stl` (`0.2 mm` layer height, `PLA`/`PETG`, `20%` infill).
- **Laser-Cut Baseplate & Partitions:** Export as `.dxf` (`3 mm`–`5 mm` matte black/clear acrylic or rigid MDF).
- **Rule:** Never place un-generated or placeholder binary CAD files in this folder. Commit verified `.step`/`.stl`/`.dxf` exports only after authoring.
