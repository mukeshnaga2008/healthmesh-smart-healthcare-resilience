# HEALTHMESH — Project Safety, Scope & Limitations

**Classification:** Academic Miniature Infrastructure Demonstrator &nbsp;|&nbsp; **Electrical Scope:** Protected Low-Voltage DC Only

---

## 1. Non-Negotiable Scope & Clinical Boundaries

1. **Academic Demonstrator Only:** HEALTHMESH is built for engineering education, architecture prototyping, and competition demonstration (`HACKSPRINT`).
2. **Not a Medical Device:** Components (`FSR`, `IR break-beam`, `BME280`, `INA219`, water-level probes) are educational prototyping sensors, not certified medical-grade devices.
3. **No Patient Diagnosis or Clinical Decisions:** The platform never collects clinical vital signs, diagnoses conditions, or recommends medical treatment.
4. **Not a Hospital BMS Replacement:** Cannot substitute for certified hospital Building Management Systems or clinical engineering controls.

## 2. Electrical & Laboratory Safety Rules

1. **No Mains AC Switching:** Zero direct connection to `110V`/`230V` AC mains power or hospital electrical distribution panels.
2. **Protected Low-Voltage DC Circuits Only:** All power monitoring (`INA219`) and backup switching (`RESCUEGRID`) occur exclusively on fused, regulated low-voltage DC benchtop rails.
3. **Mandatory Load Calculations Before Procurement:** Exact battery chemistry, capacity, fuse ratings, DC-DC converter ratings, and switching module current limits must be verified mathematically prior to assembly.
4. **No Live Medical Gas / Oxygen Testing:** Zero experimentation with clinical oxygen or medical gas infrastructure.
5. **Physical Validation Required:** All sensor accuracies, switching transfer behaviors, and latency claims remain `PENDING VALIDATION` until Phase 3 benchtop tests are executed.
