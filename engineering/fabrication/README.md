# HEALTHMESH — Physical Fabrication Plan (`engineering/fabrication/`)

**Status:** `PLANNED` *(Physical procurement and fabrication scheduled for Phase 3.)*

## 1. Fabrication Sequence
1. **Baseplate Cutting:** Cut and drill the rigid baseplate and six-zone transparent/matte partitions.
2. **3D Printing / Mount Assembly:** Fabricate IR doorway pillars, water-tank cradle, and ESP32 standoff mounts.
3. **Submodule Wiring & Soldering:** Assemble SMARTWARD, CRITICALGUARD, and RESCUEGRID onto prototype PCBs with modular JST/pin connectors.
4. **Power & Insulation Check:** Apply heat-shrink tubing to all solder joints and mount inline fuse holders before connecting any DC supply.

## 2. Pre-Assembly Inspection Checklist
- [ ] All baseplate sharp edges deburred and mounting standoffs secure
- [ ] Water reservoir physically isolated from ESP32 and DC distribution terminals
- [ ] Continuity check passed across all GND and VCC rails (zero shorts)
- [ ] Fuse rating verified against calculated low-voltage DC load current
- [ ] All three OLED screens and status LEDs clearly visible from front viewing angle

## 3. Manufacturing Risks & Mitigations
- **Liquid Spill Near Electronics:** House the miniature water-level cylinder in a lipped acrylic tray physically separated from PCB bays.
- **FSR Mechanical Drift:** Use flat rigid top pads over each FSR active sensing area so bed test weights distribute force evenly.
- **IR Ambient Interference:** Recess IR receiver diodes inside matte-black shrouds to reduce overhead room-light false triggers.
