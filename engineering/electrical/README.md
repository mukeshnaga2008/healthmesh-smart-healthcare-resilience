# HEALTHMESH — Electrical & Power Calculation Plan (`engineering/electrical/`)

**Status:** `IN DEVELOPMENT` *(Formal load calculations & schematics pending Stage 2 sign-off prior to Phase 3 procurement.)*

## 1. Mandatory Pre-Procurement Verification Checklist

Per Round 2 engineering rules, the following values **must be calculated and verified** before purchasing power hardware:
- [ ] **Total Current Budget:** Sum peak Wi-Fi transmit current of 3× ESP32 DevKit boards + OLEDs + buzzers + IR emitters + demonstration loads.
- [ ] **DC-DC Converter Rating:** Select converters with adequate headroom above peak calculated current and low ripple.
- [ ] **Backup Supply Chemistry, Voltage & Capacity:** Select protected low-voltage DC pack sizing based on desired demo runtime.
- [ ] **Fuse Sizing:** Place appropriately rated fast-blow/resettable fuses on both primary DC input and backup DC output rails.
- [ ] **DC Switching Module Rating:** Verify voltage drop, switching transient behavior, and current margin for the RESCUEGRID switching stage.

## 2. Electrical Safety Policy
- Protected **low-voltage DC demonstration circuits only**.
- **Zero mains AC (`110V`/`230V`) wiring** or hospital panel integration.
