---
title: "Amuleto"
github: "https://github.com/Rexaintreal/Amuleto"
description: "A keychain with a color display that plays any gif or video you upload over wifi."
created_at: "2026-12-18"
total_time: "3.5h"
---

# December 25, 2026: Parts arrived (mostly)

My exams are over finally and im finally home!!! also aslo MERRY CHRISTMAS Hacky Holidays haha yep so the parts arrived today and there are a few issues i was excited that omg it arrived so early!! 

### What arrived

the Robu parcel (display, TP4056, red and black wire) and the Amazon battery both came today. the ESP32 isn't ordered yet because i'm out of my old grant money.

![Battery and TP4056](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/battery.png)

### Display

the module came with no header pins, just bare holes. the silkscreen reads GND VCC SCL SDA RES DC BLK, which matches the pin order i guessed in the schematic, and there's no CS pin i'm going to solder wires straight to the holes, which also keeps the keychain thinner. yaya :3

![Display](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/display.png)

### Wire

the red and black 26AWG wire arrived in two bags. its cool flexible nice.

![Wire](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/wires.png)

### Missing resistors

the 40 4.7k resistors were on my order but weren't in the box or on the packing slip, so i filed a missing item claim with photos of the packaging. all 9 switches arrived i can't charge the battery until i swap the TP4056's charge resistor, so ig i will get it from a local shop instead or maybe order it with the esp32 right away.

![Missing item claim](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/complain.png)

I really need to finish cad and finish this design phase i really want the grant money to 3d print the case and order the main esp32c3mini. will do it today itself ig its 12 pm rn.

**Total time spent: 0.4h**

# December 21, 2026: KiCad wiring schematic

It's 1 am and i again couldn't sleep so i wanted to get the schematics done real quick for this project

there's no pcb in this project, so the schematic is basically my wiring diagram. everything is a module (ESP32-C3 Super Mini, ST7789 display, TP4056 charger, battery, two slide switches) so i drew them as connectors with net labels instead of long wires.

### Libraries

The libraries issue was same as KUMO (my other fabricate project) so we had to manually add the Switch library 

i also had the ESP32 symbol listed twice in the library table and pointing at my Downloads folder, which would break on anyone else's computer. i moved it into hardware/lib and made it a project library.

![Parts placed](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/kicad2.png)

### Power section

the battery goes to the TP4056 (B+ / B-), then TP4056 OUT+ goes through the power switch into the ESP32's 5V pin. i kept BAT- and GND as two separate nets on purpose because on a protected TP4056 the protection MOSFET sits between B- and OUT-, and merging them would make it look like the protection is bypassed.
i also added a note on the sheet to switch it off while charging or flashing over USB, and that the charge resistor gets swapped to 4.7k (about 250mA).

### Display and upload switch

pins i used: GPIO4 = SCK, GPIO6 = MOSI, GPIO3 = DC, GPIO10 = RST, and GPIO1 for the upload switch (switch to GND). i avoided GPIO2, 8 and 9 because they're boot strapping pins (as per claude) and can cause flashing problems. the display backlight and VCC both go to 3V3.

the display pin order is a guess for now, so i put a note on the sheet to check it against the real module when it arrives.

![ESP32 wiring](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/kicad7.png)

### ERC

first run gave 28 violations, mostly unconnected pins because i hadn't wired the display yet. after wiring, i fixed:
- a GND text label mixed with a GND power symbol, now it's just the power symbol
- missing PWR_FLAGs on GND and +3V3
- i wasn't sure if the 3V3 wire touched the GPIO4 wire, so i redrew it to be safe

ended at 0 errors and 9 warnings. the warnings are all from the downloaded ESP32 symbol having "unspecified" pin types, plus a footprint library it can't find (i have no PCB so it doesn't matter).

![ERC result](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/kicad8.png)

![Full schematic](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/kicad6.png)

exported the schematic as a PDF in the hardware folder.


**Total time spent: 1.1h**

# December 20, 2026: Orders placed, but out of money for the ESP32

its 20 dec (past 12 am lol) so yeah i ordered some stuff but not the main esp32 c3 super mini controller need funds :cryin

### What got ordered

i had a $10 grant from Forge left over from my past projects, and i used it for this one. it paid for the Robu order (₹480.49: display, TP4056, switches, resistors and wire) and the battery from amazon. the battery is due Friday and the Robu parts are processing.

![Robu invoice](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/RobuInvoice.png)

![Amazon order](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/AmazonOrder.png)

### What didn't

FlyRobo wouldn't take the card because it doesn't accept international payments, so the ESP32-C3 Super Mini (₹333) isn't ordered. i have 0.05 dollars left in my grant card :( and my personal funds are almost over the only way is to either use my older soldered esp32 c3 super mini ig idk will check it out as last resort    

### The plan

the ESP32 is the one part i can't test anything without, so i have two options:

- wait for the Fabricate grant after the design review, then order the board and the case prints
- if time runs short before Jan 6, ask my parents for the money and order it from FlyRobo with UPI

if i dont have the grant or approval till 25th ill order it myself :pray

in the meantime i'll finish the design phase: KiCad schematic i.e just the wiring diagram, BOM (still needs the 3d printing cost) and the 3D CAD files, then submit the design review.


**Total time spent: 0.5h**

# December 19, 2026: Repo, BOM and first push
<!-- fabricate:entry 6939 -->

it was 3 am when i started the last journal and i fell asleep forgot to journal so im adding both bits together today yeah so today was creating the BOM and finalizing the orders so they arrive at time! i will do the wiring and schematics today too maybe idk will jorunal it.

### BOM

made BOM.csv with links, an INR and USD column (1 USD = 92 INR) and one shipping row. the final total is ₹1,133, about $12.3, which is a bit over my first $10 goal.

the extra switches (9, only 2 used) and resistors (40, only 1 used) are minimum order extras, so i added a note on those rows.


### Orders

Robu ₹480.49 (₹49 shipping), FlyRobo ₹333 (₹59 shipping), Amazon ₹320. i'll be checking each part against the others before ordering

![FlyRobo cart](https://fabricate.hackclub-assets.com/d05879df40b3ded75745808c789d856e5ae7dceabc70f0f2b972570f70f1e741/image-png/Cart1FlyRobo.png)

![Robu cart](https://fabricate.hackclub-assets.com/45143b43eee46a07f4a46c50b14d809404107036bf90091ee09d84cfbba9d10c/image-png/Cart2Robu.png)

![Amazon cart](https://fabricate.hackclub-assets.com/ccfcdfa8ed4670202993115e99b518d53c84a697efcbad98fccf0417e4dd5093/image-png/Cart3Amazon.png)

**Total time spent: 0.5h**

# December 18, 2026: Idea, picking parts and starting the project
<!-- fabricate:entry 6940 -->

On 6th Jan ive my friend's birthday and i wanted to do somehting special and somehting cool for him for the birthday gift so i decided to make this project specifically for this reason. Amuleto is a small charm keychain where the user can upload there own video clip or gif! also it has a battery and usb c charging with a 3d printed custom case :3

### The idea

first plan was a small OLED or LEDs, then i switched to a color display so my friend can upload any gif or video.


### Cover Image

![](https://fabricate.hackclub-assets.com/a111785a559329e2bfc90a4e6c6cc3eae9988dc7f783519962d80d5000470ee6/image-png/image.png)


will change this to the 3d model real soon

### How the upload will work

the esp32 starts its own wifi hotspot, you open a page in the browser and pick a video, the page converts it to small JPEG frames, and the esp32 saves them to flash and loops them. i haven't written the firmware yet, this is the plan.

### Display

I compared a 160x80 display with the 1.3 inch 240x240 ST7789. the bigger one has more pixels so fewer seconds of video fit in 4MB of flash and the frame rate will be lower. i picked it anyway because i wanted a personal colored display which could display almost every color this has 65k of it hehehe yayya  

### Battery

the first battery listing (Electronic Crops 500mAh) had a 2.5 star rating and most of the ratings were 1 star, so i skipped it. went with the KP 702030 500mAh, it's 31 x 20 x 7mm and has 4 stars.

### Charging

the TP4056 charges at 1A by default which is too fast for a 500mAh battery. replacing its resistor with a 4.7k should bring it down to about 250mA. i still need to check the real board and the protection chips when it arrives.

### Where to buy

i chose FlyRobo for the ESP32 because i'd heard the amazon ones are often dead. the rest of the small parts are from Robu, and only black and red 26AWG wire was in stock.

### Fabricate and GitHub

created the project on fabricate (tier 5, journal tracking) and made the github repo with an MIT license.

**Total time spent: 1h**
