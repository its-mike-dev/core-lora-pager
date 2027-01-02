# LARK - Long-range Asynchronous Radio Keypad (`Core LoRa Pager`)

Open-source pocket LoRa keypad targeting a **sub-$20 base BOM** and **mostly solderless assembly** for off-grid messaging without cell towers or SIM cards.

| Front UI (Test Stub) | 3D-Printed Shell | Open Internals |
| :---: | :---: | :---: |
| ![Front UI](media/photos/01_front_ui.jpg) | ![Shell Angle](media/photos/02_shell_angle.jpg) | ![Open Internals](media/photos/03_internals.jpg) |

**[Build log with photos](docs/BUILD_LOG.md)** · January 2, 2027 · v1 runs on USB with a working display and keypad. v2 is at the paper mockup and CAD stage. Battery power and two-way LoRa messaging are pending.

## Files
- `cad/v2/` - Editable STEP files (`PAGER_V2_CLEAN.step`, `PAGER_V2_SHELL.step`), printable STLs (`PAGER_V2_23_STL.zip`), and 1:1 fit template (`PAGER_V2_check.pdf`)
- `pcb/` - [Wiring Diagram](pcb/WIRING.md) (Rev 1 carrier PCB WIP)
- `firmware/` - ESP32 PlatformIO USB display/button bring-up stub (LoRa stack WIP)
- `docs/` - [BOM](docs/BOM.md) and [Roadmap](docs/ROADMAP.md)
- `media/photos/` - Physical prototype photos

## License
[MIT](LICENSE)
