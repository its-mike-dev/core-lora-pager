# Core LoRa Pager

Open-source pocket LoRa communicator targeting <$20 base BOM, mostly solderless assembly, local 3D printing, and modular expansion.

| Front UI (ESP32 + 1.8" TFT) | 3D-Printed Shell & Wiring | Open Teardown (19-Key Matrix + Boards) |
| :---: | :---: | :---: |
| ![Front UI](media/photos/01_front_ui.jpg) | ![Shell Angle](media/photos/02_shell_angle.jpg) | ![Open Internals](media/photos/03_internals.jpg) |

**Status:** First 23-part V2 enclosure (`90 x 165 x 28 mm`, 19 keys) is 3D-printed, wired, and running live ESP32 USB test firmware. Next: fix mounting tolerances, build a 2-node LoRa pair, and design the Rev 1 2-layer PCB.

## Structure
- `cad/v2/` - 3D-printable STL archive (`PAGER_V2_23_STL.zip`) and 1:1 fit template (`PAGER_V2_check.pdf`)
- `firmware/` - Working ESP32 + ST7735 PlatformIO firmware (`src/main.cpp`, `src/pager.h`)
- `pcb/` - Rev 1 2-layer carrier PCB (WIP)
- `docs/` - [BOM](docs/BOM.md) and [Roadmap](docs/ROADMAP.md)
- `media/photos/` - Physical prototype photos

## License
[MIT](LICENSE)
