# LARK - Long-range Asynchronous Radio Keypad (`Core LoRa Pager`)

Open-source pocket LoRa keypad targeting a **sub-$20 base BOM** and **mostly solderless assembly** for off-grid messaging without cell towers or SIM cards.

| Front UI (Test Stub) | 3D-Printed Shell | Open Internals |
| :---: | :---: | :---: |
| ![Front UI](media/photos/01_front_ui.jpg) | ![Shell Angle](media/photos/02_shell_angle.jpg) | ![Open Internals](media/photos/03_internals.jpg) |

**Status:** First 3D-printed enclosure is on the desk and test-fitted. Next: fix mounting tolerances, wire the 2-node LoRa messaging firmware, and build the Rev 1 2-layer carrier PCB + modular expansion slot (including an experimental bio-sensing module concept).

## Files
- `cad/v2/` - Editable STEP files (`PAGER_V2_CLEAN.step`, `PAGER_V2_SHELL.step`), printable STLs (`PAGER_V2_23_STL.zip`), and 1:1 fit template (`PAGER_V2_check.pdf`)
- `pcb/` - [Wiring Diagram](pcb/WIRING.md) (Rev 1 carrier PCB WIP)
- `firmware/` - ESP32 PlatformIO USB display/button bring-up stub (LoRa stack WIP)
- `docs/` - [BOM](docs/BOM.md) and [Roadmap](docs/ROADMAP.md)
- `media/photos/` - Physical prototype photos

## License
[MIT](LICENSE)
