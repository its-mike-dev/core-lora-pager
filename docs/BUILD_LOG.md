# LARK | Build log

[Project overview](../README.md) · [First Reddit post](https://www.reddit.com/r/Lora/comments/1ykt6e1/modular_lora_pager_build_log_01/)

## December 2026 | First CAD model

I wanted a beginner to be able to assemble a pocket pager and exchange short messages over LoRa without cell service. My targets are mostly solderless assembly and under $20 in base parts per unit. I also drew a folding solar dock for a spare battery. The dock is still a concept.

<img src="../media/log/06-cad-day1-render.jpg" width="520" alt="Early enclosure render with keypad and switch guard">

## December | First print and fit check

The first print measured 90 × 165 × 28 mm. The screen fit the opening, but the mounting posts didn’t line up with the ESP32 board I had. I had used reference dimensions. For the next print I want to check the mounting points against the actual boards first.

<img src="../media/photos/02_shell_angle.jpg" width="45%" alt="Printed enclosure"> <img src="../media/photos/03_internals.jpg" width="45%" alt="First test fit">

The V2 label in the original CAD filenames refers to the enclosure revision. This physical prototype is v1.

## By December 31 | Getting input and output working

I wired a 1.8-inch ST7735 display to the ESP32 over SPI and soldered tactile switches onto perfboard. The display could show a message sent from a computer over USB. I tested a 4 × 3 keypad and a separate four-way control. These photos show the same v1 after rewiring.

<img src="../media/log/01-LARK-v1.jpg" width="45%" alt="Powered v1"> <img src="../media/log/02-inside.jpg" width="45%" alt="Hand-wired keypad and board">

## January 2, 2027 | LARK development log - Day 2/10

I spent most of today in SolidCraft working on the internal layout of the second version of LARK.

<img src="../media/log/scale.jpg" width="260" alt="scale">

I added a removable tray to make better use of the space behind the display. The idea is to stack things in two layers. I could put the battery underneath and mount the PCB on top. I also worked out the mounting points and clearances and how to take it all apart again.

<img src="../media/log/LARK_165_R02_tray.png" width="320" alt="LARK_165_R02_tray"> <img src="../media/log/LARK_165_R02_inside.png" width="320" alt="LARK_165_R02_inside"> <img src="../media/log/LARK_165_R02_front.png" width="200" alt="LARK_165_R02_front">

I also started designing a custom keyboard PCB in KiCad. So far I have the board outline and positions for 39 keys and a trackball.

Honestly, I still have a lot of questions about the electronics. Figuring out which parts to use and how to get everything working together reliably is probably the hardest part for me right now. I have a rough parts list and cost estimate but a lot could still change.

I made a full-size paper mockup just to see how it would look and feel in my hands before paying for another print. The ESP32 next to it is there for scale.

<img src="../media/log/detail.jpg" width="260" alt="detail">

The last image is my reference board in Obsidian. I use it to keep track of other devices, interesting engineering ideas and parts I might use.

<img src="../media/log/board.png" width="600" alt="board">

Next up is writing the firmware and picking the rest of the components.

Maybe I can even finish this in less than ten days. We will see.
