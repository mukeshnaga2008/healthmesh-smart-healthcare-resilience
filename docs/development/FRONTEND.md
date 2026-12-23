# HEALTHMESH — Frontend Command-Centre Development Guide

**Stack:** React + TypeScript + Vite + Tailwind CSS + Recharts  
**Status:** `PLANNED` (UI concept finalized; implementation scheduled for Phase 3)

![HEALTHMESH Dashboard Concept](../../media/healthmesh-dashboard.png)
*Round 2 proposed Command-Centre Dashboard layout aligned with the four-bed miniature ward and low-voltage DC scope.*

---

## 1. Planned Operator Modules (`frontend/`)

1. **Facility Overview & Zone Matrix:** Summarizes all six zones (`General Ward`, `ICU`, `Emergency Department`, `Utility Room`, `Power & Backup`, `Command Centre`).
2. **SMARTWARD Panel:** 4-bed occupancy cards (`BED-01`–`BED-04`), ward utilization gauge, and directional entry/exit counters.
3. **CRITICALGUARD Panel:** BME280 temperature/humidity cards, Recharts low-voltage DC voltage/current trace, and reservoir water-level indicator.
4. **RESCUEGRID Panel:** Live heartbeat watchdog matrix, active emergency alert banner, and backup switching status.
5. **Provenance & Resilience Comparison:** Filterable PostgreSQL event history and NetworkX scenario comparison charts, with explicit badges distinguishing `prototype` vs. `simulated_scenario` views.

See [`frontend/README.md`](../../frontend/README.md).
