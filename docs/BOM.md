# Prototype 1 Target Bill of Materials (BOM)

Target base unit cost: **under $20** (excluding one-off R&D / local print iterations).

| Component | Qty (per 1 unit) | Notes |
| :--- | :---: | :--- |
| ESP32 Dev Board (30-pin, USB-C) | 1 | Main microcontroller |
| LoRa Module (SX1262 or SX1278) | 1 | Must match frequency across units (433 or 868 MHz) |
| SMA Antenna + Pigtail | 1 | Never transmit without antenna connected |
| Low-cost 1.8" to 2.4" Display | 1 | Cleaner flat profile than bulky 8-pin test TFT |
| Tactile Switches (`6 x 6 x 4.3 mm`) | 19 | Physical keypad |
| Key Expander (`74HC165` or `PCF8575`) | 1 - 3 | Frees ESP32 GPIOs for LoRa, display, and expansion |
| 1S 3.7V Protected Lithium Battery | 1 | Built-in over-discharge / short-circuit protection |
| USB-C `TP4056` Charging Module (protected) | 1 | Safe USB-C charging |
| 2-Layer Plug-in Carrier PCB (Rev 1) | 1 | Eliminates manual perfboard soldering for beginners |
| 3D-Printed Shell + 19 Keycaps | 1 set | Printable locally (PLA / PETG) from `cad/v2/` |
| M2.5 Fasteners & Pin Headers | 1 set | Mechanical assembly |
