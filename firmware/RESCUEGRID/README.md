# RESCUEGRID ESP32 Firmware (`firmware/RESCUEGRID/`)

**Status:** `IN DEVELOPMENT` *(Implementation-ready PlatformIO template; low-voltage DC switching tests pending Phase 3.)*

## Pin Mapping Plan (ESP32 DevKit)
| Signal | Proposed GPIO | Notes |
| :--- | :---: | :--- |
| `DC_SWITCH_CTRL` | `26` | Drives suitably rated low-voltage DC switching module |
| `OLED_SDA`, `OLED_SCL` | `21, 22` | I2C SSD1306 OLED |
| `BUZZER_PIN` | `18` | Emergency acoustic alert output |
| `LED_HEARTBEAT`, `LED_BACKUP` | `2, 27` | Node heartbeat & backup-active indicators |

> **Safety Reminder:** Controls protected, fused low-voltage DC demonstration circuits only.
