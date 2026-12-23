# HEALTHMESH — Embedded Systems Development Guide

**Status:** `IN DEVELOPMENT` (PlatformIO templates created; bench calibration & hardware testing pending Phase 3)

---

## 1. Firmware Directory Organization

Each ESP32 DevKit node has an isolated PlatformIO project under `firmware/`:
- [`firmware/SMARTWARD/`](../../firmware/SMARTWARD/README.md)
- [`firmware/CRITICALGUARD/`](../../firmware/CRITICALGUARD/README.md)
- [`firmware/RESCUEGRID/`](../../firmware/RESCUEGRID/README.md)

## 2. Shared Firmware Architecture

- **Framework:** Arduino C/C++ built via PlatformIO (`espressif32`, `esp32dev` target).
- **Core Libraries:** `PubSubClient` (MQTT), `ArduinoJson` (structured payloads with `data_source`), `Adafruit SSD1306` + `Adafruit GFX` (OLED), `Adafruit BME280`, `Adafruit INA219`.
- **Credential Safety:** Wi-Fi SSID, Wi-Fi password, and MQTT broker IP/credentials are **never committed**. Copy `include/secrets.h.example` to gitignored `include/secrets.h` locally before building.

## 3. Flashing & Serial Debugging (Planned Phase 3)

```text
1. Install VS Code + PlatformIO IDE extension.
2. Open firmware/<MODULE>/ folder and create local include/secrets.h.
3. Build firmware:    pio run
4. Upload to ESP32:   pio run --target upload
5. Monitor serial:    pio device monitor -b 115200
```

> *Note: Template `src/main.cpp` files are provided for structure and development readiness; they have not yet been compiled against or flashed onto physical ESP32 hardware.*
