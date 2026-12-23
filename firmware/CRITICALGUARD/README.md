# CRITICALGUARD ESP32 Firmware (`firmware/CRITICALGUARD/`)

**Status:** `IN DEVELOPMENT` *(Implementation-ready PlatformIO template; sensor calibration pending Phase 3.)*

## Pin Mapping Plan (ESP32 DevKit)
| Signal | Proposed GPIO | Notes |
| :--- | :---: | :--- |
| `I2C_SDA`, `I2C_SCL` | `21, 22` | Shared I2C bus for BME280, INA219, and SSD1306 OLED |
| `WATER_LEVEL_ADC` | `34` | Analog water-level sensor input (ADC1) |
| `BUZZER_PIN` | `18` | Threshold acoustic warning buzzer |
| `LED_OK`, `LED_ALERT` | `2, 19` | Nominal vs. threshold-alert status LEDs |

## Local Build Setup
Copy `include/secrets.h.example` to gitignored `include/secrets.h`, then run `pio run` in `firmware/CRITICALGUARD/`.
