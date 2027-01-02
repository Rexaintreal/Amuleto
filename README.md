<h1 align="center">Amuleto</h1>

<p align="center">
  <img src="https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/CoverImage.png" alt="Amuleto - keychain with a color display" width="100%">
</p>

Amuleto (charm or amulet) is a small keychain with a color display that plays any photo or video you upload over wifi. It has a battery, USB C charging and a custom 3D printed case. I'm making it as a birthday gift for my friend!!

> Situation rn: The case is printed and on its way. The firmware compiles in Wokwi, but isn't tested on hardware. The ESP32 and resistor are requested in the Fabricate grant and not ordered yet

## How it will work

The ESP32 starts its own wifi hotspot, you open a page in the browser and pick photo or a video, the page converts it to small JPEG frames, and the ESP32 saves them to flash and loops them.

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

## Firmware

The code is in [firmware/amuleto](firmware/amuleto/). It's a first draft that compiles in Wokwi, though it hasn't been tested on actual hardware yet. (Used Claude help for this)

It turns up a WiFi hotspot with a simple web page where you can upload photos or videos, saves them as JPEGs to flash, and loops them on the display.

![Website](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/website.png)


### How to use

1. Flip the upload switch on and restart the board.
2. Join the `Amuleto` WiFi network (password: `amuleto123`).
3. Open `192.168.4.1` in your browser and upload your photo or video.
4. Flip the upload switch off and restart to start looping.

### Flashing & dependencies

Libraries needed:
- Adafruit ST7735 and ST7789
- JPEGDEC

Arduino IDE board settings:

| Setting | Value |
|---|---|
| Board | ESP32C3 Dev Module |
| USB CDC On Boot | Enabled |
| Partition Scheme | No OTA (2MB APP/2MB SPIFFS) |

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
| CaseThick.stl | Thicker case, the one I printed |
| LidThick.stl | Lid for the thicker case, the one I printed |
| ThickAssembly.step | Assembly of the thicker version |

I printed CaseThick and LidThick in black PETG. For the original case, print all three lids and use whichever fits best.

## BOM

It's in [BOM.csv](BOM.csv), about ₹1,222.97 ($13.28)

Final BOM Table- 

| Item | Qty | INR | USD | Link |
|---|---|---|---|---|
| ESP32-C3 Super Mini 4MB Flash | 1 | ₹259 | $2.82 | [link](https://makerbazar.in/products/esp32-c3-supermini-iot-development-board?variant=48250998391024) |
| 1.3 inch 240x240 ST7789 SPI TFT display | 1 | ₹349 | $3.78 | [link](https://robu.in/product/st7789-driver-spi-interface-display-module/) |
| TP4056 Type-C charger module | 1 | ₹18 | $0.19 | [link](https://robu.in/product/tp4056-1a-li-ion-lithium-battery-charging-module-with-current-protection-type-c/) |
| KP 702030 500mAh LiPo battery | 1 | ₹275 | $2.98 | [link](https://www.amazon.in/gp/product/B0H6V2RCPQ) |
| Slide switch SS-12D00 1P2T | 9 | ₹14.49 | $0.16 | [link](https://robu.in/product/1-month-warranty-255/) |
| 4.7k ohm 1/4W resistor (pack of 20) | 1 | ₹15 | $0.16 | [link](https://makerbazar.in/products/carbon-film-resistor-dip-1-4-watt-resistance-through-hole-1k-to-99kohm) |
| 26AWG silicone wire, black | 1 | ₹20 | $0.22 | [link](https://robu.in/product/high-quality-ultra-flexible-26awg-silicone-wire-1000m-black/) |
| 26AWG silicone wire, red | 1 | ₹20 | $0.22 | [link](https://robu.in/product/high-quality-ultra-flexible-26awg-silicone-wire-1000m-red/) |
| 3D printed case (1 case + 1 lid) | 1 | ₹58.48 | $0.64 | [link](https://kuraprints.xyz/) |
| Shipping | 1 | ₹194 | $2.11 | |
| **Total** | | **₹1,222.97** | **$13.28** | |

## Journal

I'm logging my progress in [JOURNAL.md](JOURNAL.md)

## License

MIT License, see [LICENSE](LICENSE)