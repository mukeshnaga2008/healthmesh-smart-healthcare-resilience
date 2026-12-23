# HEALTHMESH — Master Test & Validation Plan

**Status:** `PENDING VALIDATION` (Framework defined in Round 2; physical & integrated testing scheduled for Phase 3)

![HEALTHMESH Validation Laboratory Concept](../../media/healthmesh-testing.png)
*Conceptual Phase 3 electronics validation testbench. (Conceptual render only; no tests have been executed yet.)*

---

## 1. Testing Scope & Honesty Policy

All test cases below are **planned verification procedures**. No measured accuracy, latency, or pass/fail outcomes will be recorded until physical hardware or live Wokwi/integration tests are actually executed.

## 2. Test Suites

| Suite ID | Target | Verification Focus | Execution Stage |
| :--- | :--- | :--- | :--- |
| `TP-HW` | Electrical & Sensors | Continuity, fuse protection, regulated DC rail levels, load current budget | Phase 3 Pre-Power-On |
| `TP-SW` | SMARTWARD | 4× FSR occupancy repeatability, debounce timing, IR entry/exit directionality | Phase 3 Bench |
| `TP-CG` | CRITICALGUARD | BME280 vs. reference ambient, INA219 vs. digital multimeter, water-level thresholds | Phase 3 Bench |
| `TP-RG` | RESCUEGRID | Heartbeat timeout detection, alert triggers, protected low-voltage DC backup switching | Phase 3 Bench |
| `TP-WK` | Wokwi Simulations | Virtual pin logic, OLED output, serial JSON structure across 3 projects | `SIMULATION ONLY` (Pre-Fab) |
| `TP-INT` | End-to-End Pipeline | MQTT delivery → FastAPI validation → PostgreSQL storage → Twin & Dashboard latency | Phase 3 Integration |

See [`testing/README.md`](../../testing/README.md) and [`testing/TEST-RESULTS-TEMPLATE.md`](../../testing/TEST-RESULTS-TEMPLATE.md).
