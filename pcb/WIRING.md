# Wiring Diagram (Prototype Bring-up)

## Current Bench Wiring (ESP32 30-pin + 1.8" ST7735 SPI TFT)

| Display Pin | ESP32 GPIO | Notes |
| :--- | :--- | :--- |
| `SCK` | `GPIO18` | Shared VSPI clock |
| `MISO` | `GPIO19` | Shared VSPI MISO |
| `MOSI` (`SDA`) | `GPIO23` | Shared VSPI MOSI |
| `CS` | `GPIO27` | Display chip select |
| `DC` (`A0`) | `GPIO26` | Data / Command |
| `RST` | `GPIO25` | Display reset |
| `LED` (`BL`) | `GPIO21` | Backlight control |
| `VCC` / `GND` | `VIN (5V)` / `GND` | Power |

Test button inputs (active-low with `INPUT_PULLUP`): `GPIO32`, `GPIO33`, `GPIO0 (BOOT)`.

## Planned Expansion (Rev 1 Carrier PCB)
- **LoRa (`SX1262` / `SX1278`):** shares VSPI (`18`, `19`, `23`) with dedicated `CS`, `RST`, `DIO1`/`BUSY` lines; strict `3.3V` supply; external SMA antenna required before TX.
- **19-Key Keypad:** shift register (`74HC165`) or I2C expander (`PCF8575` / `TCA8418`) to minimize GPIO count.
- **Power:** 1S 3.7V protected lithium cell + USB-C `TP4056` charger.
