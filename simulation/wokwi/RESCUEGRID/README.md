# RESCUEGRID — Wokwi Simulation (`SIMULATION ONLY`)

**Status:** `SIMULATION ONLY` *(Pending execution in Wokwi; outputs are tagged `"data_source": "simulated_scenario"`.)*

## Documented Wokwi Simulation Substitutes
- **Simulated Primary DC Interruption Trigger** → `wokwi-slide-switch` (`swFault` on GPIO `25`)
- **Simulated Node Heartbeat Pulse Input** → `wokwi-pushbutton` (`btnHb` on GPIO `14`)
- **Low-Voltage DC Backup Switching Module** → `wokwi-relay-module` (`relay1` on GPIO `26`) + `wokwi-led` backup indicator (`ledBackup` on GPIO `27`)
- **OLED & Acoustic Alert** → `board-ssd1306` (`21, 22`) and `wokwi-buzzer` (`18`)
