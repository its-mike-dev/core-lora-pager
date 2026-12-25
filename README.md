# Core LoRa Pager

An open-source pocket LoRa communicator designed for mostly solderless assembly, local 3D printing, and modular hardware expansion, targeting a **sub-$20 base BOM**.

> **Current Status (Prototype V2 Fit-Test):** The first 23-part 3D-printed enclosure (`90 x 165 x 28 mm`, 19 discrete tactile keys) is printed and physically tested. Next step: fix mounting post clearances from the first physical fit test, assemble a working 2-node LoRa messaging pair, and design the Rev 1 2-layer plug-in carrier PCB.

---

## Why This Exists

Existing pocket LoRa and handheld kits leave a clear gap at the low end:

| Device | Approx. Price | Key Limitation |
| :--- | :--- | :--- |
| CircuitMess Chatter 2.0 | $119 / pair | High cost for entry-level kit |
| SpecFive MeshTerm | $89.99 / unit | Pricier than a sub-$20 DIY target |
| LilyGO T-Deck / T-LoRa Pager | $55 - $100+ | Closed commercial hardware, limited modular expansion |
| M5Stack Cardputer | ~$30 - $40 | No built-in LoRa radio |
| Pocket Linux handhelds | ~$150+ | Often sold without compute module or batteries |
| **Core LoRa Pager (Target)** | **<$20 base BOM** | **Open CAD/firmware, mostly solderless, modular upgrades** |

---

## Repository Structure

```text
core-lora-pager/
├── cad/v2/          # 3D-printable 23-part STL archive + 1:1 fit-check PDF template
├── firmware/        # ESP32 PlatformIO firmware (WIP)
├── pcb/             # 2-layer plug-in carrier PCB specs & future KiCad files
├── docs/            # Target BOM and multi-prototype roadmap
└── media/photos/    # Real physical prototype and fit-test photos
```

---

## Hardware Architecture (Prototype 1)

- **MCU:** ESP32 (30-pin USB-C)
- **Radio:** LoRa SX1262 or SX1278 (matched 433 / 868 MHz pair) + external SMA antenna
- **Display:** Low-cost 1.8" to 2.4" screen (replacing the bulky first test TFT)
- **Input:** 19 discrete `6 x 6 x 4.3 mm` tactile keys via shift register / I2C expander (`74HC165` / `PCF8575`)
- **Power:** 1S 3.7V protected lithium battery + USB-C `TP4056` charger (USB-C bench power during initial bring-up)
- **Enclosure:** Open-source 3D-printed shell (`90 x 165 x 28 mm`), see [cad/v2/PAGER_V2_23_STL.zip](cad/v2/PAGER_V2_23_STL.zip) and [cad/v2/PAGER_V2_check.pdf](cad/v2/PAGER_V2_check.pdf)

---

## Modular Roadmap

1. **Prototype 1 (Current):** Ultra-low-cost working 2-node pair (`<$20` base BOM target), fixed enclosure clearances, basic peer-to-peer LoRa text messaging, Rev 1 2-layer plug-in PCB.
2. **Prototype 2:** Improved display, higher-capacity battery, cleaner internal layout.
3. **Prototype 3 (Modular + Bio-Module Concept):** Mechanically swappable expansion modules, including an experimental isolated living mycelium cartridge connected to electrodes so bio-electrical signals interact with the pager electronics and LoRa transmissions.
4. **Prototype 4+:** Expanded ecosystem of community-built snap-in modules.

---

## Physical Prototype Photos

Add real desk photos to `media/photos/` (`01_enclosure.jpg`, `02_fit_test.jpg`, etc.) and embed them below:

<!-- Uncomment once photos are added to media/photos/
![Printed V2 Enclosure](media/photos/01_enclosure.jpg)
![Board Fit Test](media/photos/02_fit_test.jpg)
-->

---

## License

Released under the [MIT License](LICENSE).
