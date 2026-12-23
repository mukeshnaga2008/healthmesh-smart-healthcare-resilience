# SMARTWARD — Wokwi Simulation (`SIMULATION ONLY`)

**Status:** `SIMULATION ONLY` *(Pending execution in Wokwi; outputs are tagged `"data_source": "simulated_scenario"`.)*

## Documented Wokwi Simulation Substitutes
- **4× FSR Pressure Sensors** → `wokwi-potentiometer` (`pot1`–`pot4` on GPIOs `32, 33, 34, 35`)
- **2× IR Break-Beam Pairs** → `wokwi-pushbutton` (`btnOuter`, `btnInner` on GPIOs `25, 26`)
- **OLED Display** → `board-ssd1306` on I2C (`21, 22`)
- **Status Indicator** → `wokwi-led` + `wokwi-resistor` on GPIO `2`
