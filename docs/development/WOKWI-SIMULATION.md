# HEALTHMESH — Wokwi Virtual Simulation Guide

**Status:** `SIMULATION ONLY` (Wokwi project definitions created; virtual test runs pending execution)

---

## 1. Purpose

Before physical hardware procurement and soldering in Phase 3, Wokwi allows Team VITALSYNC to test ESP32 pin logic, OLED rendering, threshold state machines, and JSON telemetry formatting virtually inside VS Code or Wokwi Web.

## 2. Wokwi Project Directories

- [`simulation/wokwi/SMARTWARD/`](../../simulation/wokwi/SMARTWARD/README.md)
- [`simulation/wokwi/CRITICALGUARD/`](../../simulation/wokwi/CRITICALGUARD/README.md)
- [`simulation/wokwi/RESCUEGRID/`](../../simulation/wokwi/RESCUEGRID/README.md)

## 3. Documented Simulation Substitutes

Because certain physical breakout boards are not natively modeled in Wokwi's standard component palette, documented analog/digital substitutes are used in `diagram.json` and clearly tagged with `"data_source": "simulated_scenario"`:

| Physical Component | Wokwi Simulation Substitute | Rationale |
| :--- | :--- | :--- |
| **FSR Pressure Sensor (×4)** | `wokwi-potentiometer` (×4) | Simulates variable analog resistance/voltage across ADC1 pins |
| **IR Break-Beam Pair (×2 pairs)** | `wokwi-pushbutton` (×4) | Simulates clean `HIGH`/`LOW` beam-break trigger pulses on GPIO |
| **BME280 (Temp & Humidity)** | `wokwi-dht22` | Supported Wokwi environmental sensor providing live temp/humidity controls |
| **INA219 & Water-Level Probe** | `wokwi-potentiometer` (×2) + `wokwi-slide-switch` | Simulates DC rail sag/interruption and reservoir level variations |
| **Low-Voltage DC Switch** | `wokwi-relay-module` + indicator `wokwi-led` | Models low-voltage backup transfer actuation safely in simulation |

> *Honesty Rule: Wokwi outputs are strictly `SIMULATION ONLY` and must never be presented as physical hardware validation results.*
