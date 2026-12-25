# Core LoRa Pager

Open-source pocket LoRa communicator targeting <$20 base BOM, mostly solderless assembly, local 3D printing, and modular expansion.

**Status:** First 23-part V2 enclosure (`90 x 165 x 28 mm`, 19 keys) is 3D-printed and fit-tested. Next: fix mounting tolerances, build a 2-node LoRa pair, and design the Rev 1 2-layer PCB.

## Structure
- `cad/v2/` - 3D-printable STL archive (`PAGER_V2_23_STL.zip`) and 1:1 fit template (`PAGER_V2_check.pdf`)
- `firmware/` - ESP32 PlatformIO firmware
- `pcb/` - Rev 1 2-layer carrier PCB (WIP)
- `docs/` - [BOM](docs/BOM.md) and [Roadmap](docs/ROADMAP.md)
- `media/photos/` - Physical prototype photos

## License
[MIT](LICENSE)
