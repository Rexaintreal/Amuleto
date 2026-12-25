<h1 align="center">Amuleto</h1>

<p align="center">
  <img src="https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/CoverImage.png" alt="Amuleto - keychain with a color display" width="100%">
</p>

Amuleto (charm or amulet) is a small keychain with a color display that plays any gif or video you upload over wifi. It has a battery, USB C charging and a custom 3D printed case. I'm making it as a birthday gift for my friend!!

> Situation rn: schematic and case CAD are done, ESP32 still needs to be ordered and the firmware isn't written yet

## How it will work

The ESP32 starts its own wifi hotspot, you open a page in the browser and pick a video, the page converts it to small JPEG frames, and the ESP32 saves them to flash and loops them.

## Hardware

- ESP32-C3 Super Mini
- 1.3 inch 240x240 ST7789 color display
- 500mAh LiPo battery (702030)
- TP4056 USB C charger
- Two slide switches (power and upload)

## Schematic

No PCB, it's all hand wired, so the schematic is basically the wiring diagram. Made in KiCad, PDF is [here](hardware/Amuleto.pdf)

![Amuleto schematic](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/kicad6.png)

| Signal | ESP32-C3 pin |
|---|---|
| Display SCK | GPIO4 |
| Display MOSI | GPIO6 |
| Display DC | GPIO3 |
| Display RST | GPIO10 |
| Upload switch | GPIO1 (to GND) |

The TP4056 charges at 1A by default, which is too fast for this battery, so its charge resistor has to be swapped to 4.7k (about 250mA) before charging. Keep the power switch off while charging or flashing over USB.

## Case

Designed in Onshape ([view it here](https://cad.onshape.com/documents/86b93e9b03ec8eceb82d666c/w/b58b57e7ee45d4a53c39bc0a/e/8fb3be478bc948eef12dd570)). It's a one piece tub with a window in the front, a keychain tab on top and a friction fit lid at the back, about 32.2 x 44.2 x 25.8mm without the tab.

![Case front](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/final_front.png)

![Case back](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/final_back.png)

Files are in [cad](cad):

| File | What it is |
|---|---|
| Case.stl | Main body, print window side down |
| Lid_tight.stl | Lid with 0.15mm clearance per side |
| Lid.stl | Lid with 0.25mm clearance per side |
| Lid_loose.stl | Lid with 0.35mm clearance per side |
| Assembly.step | Case, lid and component blocks |

Print all three lids and use whichever fits best.

## BOM

It's in [BOM.csv](BOM.csv), about ₹1,133 ($12.3) without the 3D prints.

## Journal

I'm logging my progress in [JOURNAL.md](JOURNAL.md)

## License

MIT License, see [LICENSE](LICENSE)