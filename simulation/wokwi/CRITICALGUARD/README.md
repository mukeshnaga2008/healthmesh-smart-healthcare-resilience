# CRITICALGUARD — Wokwi Simulation (`SIMULATION ONLY`)

**Status:** `SIMULATION ONLY` *(Pending execution in Wokwi; outputs are tagged `"data_source": "simulated_scenario"`.)*

## Documented Wokwi Simulation Substitutes
- **BME280 Temp & Humidity** → `wokwi-dht22` on GPIO `15`
- **INA219 Low-Voltage DC Monitor** → `wokwi-potentiometer` (`potPower` on GPIO `35`) simulating DC bus voltage variations
- **Water-Level Sensor** → `wokwi-potentiometer` (`potWater` on GPIO `34`)
- **OLED, Buzzer, LED** → `board-ssd1306` (`21, 22`), `wokwi-buzzer` (`18`), `wokwi-led` (`19`)
