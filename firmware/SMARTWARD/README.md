# SMARTWARD ESP32 Firmware (`firmware/SMARTWARD/`)

**Status:** `IN DEVELOPMENT` *(Implementation-ready PlatformIO template; hardware calibration and bench testing pending Phase 3.)*

## Pin Mapping Plan (ESP32 DevKit)
| Signal | Proposed GPIO | Notes |
| :--- | :---: | :--- |
| `FSR_BED_1`..`FSR_BED_4` | `32, 33, 34, 35` | ADC1 channels (safe alongside Wi-Fi) |
| `IR_OUTER_1`, `IR_INNER_1` | `25, 26` | Doorway threshold pair 1 (digital input) |
| `IR_OUTER_2`, `IR_INNER_2` | `27, 14` | Doorway threshold pair 2 (digital input) |
| `OLED_SDA`, `OLED_SCL` | `21, 22` | I2C SSD1306 OLED |
| `STATUS_LED`, `RESET_BTN` | `2, 4` | Visual status & local test reset button |

## Local Build Setup (When Flashing Hardware in Phase 3)
1. Copy `include/secrets.h.example` to gitignored `include/secrets.h` with local lab Wi-Fi & Mosquitto settings.
2. Run `pio run` inside `firmware/SMARTWARD/` using PlatformIO.
