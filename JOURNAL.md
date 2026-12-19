---
title: "Amuleto"
github: "https://github.com/Rexaintreal/Amuleto"
description: "A keychain with a color display that plays any gif or video you upload over wifi."
created_at: "2026-12-18"
total_time: "1h 30m"
---

# December 19, 2026: Repo, BOM and first push
<!-- fabricate:entry 6939 -->

it was 3 am when i started the last journal and i fell asleep forgot to journal so im adding both bits together today yeah so today was creating the BOM and finalizing the orders so they arrive at time! i will do the wiring and schematics today too maybe idk will jorunal it.

### BOM

made BOM.csv with links, an INR and USD column (1 USD = 92 INR) and one shipping row. the final total is ₹1,133, about $12.3, which is a bit over my first $10 goal.

the extra switches (9, only 2 used) and resistors (40, only 1 used) are minimum order extras, so i added a note on those rows.


### Orders

Robu ₹480.49 (₹49 shipping), FlyRobo ₹333 (₹59 shipping), Amazon ₹320. i checked each part against the others before ordering.

![FlyRobo cart](https://fabricate.hackclub-assets.com/d05879df40b3ded75745808c789d856e5ae7dceabc70f0f2b972570f70f1e741/image-png/Cart1FlyRobo.png)

![Robu cart](https://fabricate.hackclub-assets.com/45143b43eee46a07f4a46c50b14d809404107036bf90091ee09d84cfbba9d10c/image-png/Cart2Robu.png)

![Amazon cart](https://fabricate.hackclub-assets.com/ccfcdfa8ed4670202993115e99b518d53c84a697efcbad98fccf0417e4dd5093/image-png/Cart3Amazon.png)

**Total time spent: 30m**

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

compared a 160x80 display with the 1.3 inch 240x240 ST7789. the bigger one has more pixels so fewer seconds of video fit in 4MB of flash and the frame rate will be lower. i picked it anyway because [your reason].

### Battery

the first battery listing (Electronic Crops 500mAh) had a 2.5 star rating and most of the ratings were 1 star, so i skipped it. went with the KP 702030 500mAh, it's 31 x 20 x 7mm and has 4 stars.

### Charging

the TP4056 charges at 1A by default which is too fast for a 500mAh battery. replacing its resistor with a 4.7k should bring it down to about 250mA. i still need to check the real board and the protection chips when it arrives.

### Where to buy

i chose FlyRobo for the ESP32 because i'd heard the amazon ones are often dead. the rest of the small parts are from Robu, and only black and red 26AWG wire was in stock.

### Fabricate and GitHub

created the project on fabricate (tier 5, journal tracking) and made the github repo with an MIT license.

**Total time spent: 1h**
