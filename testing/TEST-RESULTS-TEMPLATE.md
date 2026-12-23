# HEALTHMESH — Phase 3 Test Results Log (Template)

**Execution Status:** `PENDING VALIDATION` — *No physical hardware or integrated tests have been executed yet.*

| Test ID | Submodule | Test Description | Data Source | Expected Outcome | Measured Value | Status |
| :--- | :--- | :--- | :---: | :--- | :--- | :---: |
| `T-SW-01` | SMARTWARD | 4× FSR bed occupancy threshold repeatability | `prototype` | Reliable `occupied`/`vacant` transitions | *Pending* | `PENDING` |
| `T-SW-02` | SMARTWARD | Directional IR break-beam entry/exit sequence | `prototype` | Accurate `entry_count`/`exit_count` | *Pending* | `PENDING` |
| `T-CG-01` | CRITICALGUARD | BME280 temp/humidity vs. reference meter | `prototype` | Stable readings within datasheet tolerance | *Pending* | `PENDING` |
| `T-CG-02` | CRITICALGUARD | INA219 DC voltage/current vs. multimeter | `prototype` | Accurate low-voltage rail tracking | *Pending* | `PENDING` |
| `T-CG-03` | CRITICALGUARD | Water-level & local buzzer/LED threshold alert | `prototype` | Alert triggers at configured threshold | *Pending* | `PENDING` |
| `T-RG-01` | RESCUEGRID | Heartbeat timeout / missing-node alert | `prototype` | Watchdog flags offline node on MQTT | *Pending* | `PENDING` |
| `T-RG-02` | RESCUEGRID | Controlled low-voltage DC backup switching | `prototype` | Protected demo load sustains on backup DC | *Pending* | `PENDING` |
| `T-INT-01` | Integrated | ESP32 → Mosquitto → FastAPI → PostgreSQL → Twin/UI | `prototype` | End-to-end sync & `data_source` intact | *Pending* | `PENDING` |
