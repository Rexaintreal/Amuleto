---
title: "Amuleto"
github: "https://github.com/Rexaintreal/Amuleto"
description: "A keychain with a color display that plays any gif or video you upload over wifi."
created_at: "2026-12-18"
total_time: "8.0h"
---

# January 2, 2027: Desoldering didn't work, buying a new ESP32

so the plan to reuse my old ESP32-C3 failed. i don't have the right equipment to desolder it, and i tried heating it with a borrowed iron and brushing the solder off, which could have damaged the board. i don't want to risk the gift on it with the 6th so close.

new plan: wait for the Fabricate grant and order after it's approved. delivery takes 2-7 days and the review is expected between Jan 8 and 20, so Amuleto won't be ready for the 6th. i'll give my friend something else on the day and the keychain once it's built.

asking the grant for:
- ESP32-C3 SuperMini (₹259)
- 4.7k resistor pack (₹15)
- MakerBazar express shipping (₹100)

that's ₹374, about $4.07.

### The cart

![MakerBazar cart](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/makerbazar_cart.png)

the cart is ₹399 before shipping: ₹274 of project parts (ESP32 and resistors) and ₹125 of soldering stuff (iron, flux, solder wire), which is not part of the grant request. nothing is ordered yet.

BOM updated: the new total is ₹1,222.97 (about $13.28) including shipping. soldering tools aren't counted in it.

### Gift for the 6th

since Amuleto won't make it in time, me and another friend are painting and doodling a tote bag for him. i ordered a plain off white bag and a set of 12 paints, and they arrive on Jan 4. she's bringing the markers and brush. Amuleto comes later as a second gift :3

**Total time spent: 0.2**


# January 1, 2027: Case printed, and reusing my old ESP32

happy new year!!

### The case is printed

i got the case printed from [Kuraprints](https://kuraprints.xyz/) (order KP-2026-000227) in black PETG and paid for it myself. it came to ₹58.48 with free delivery. it looks great and the lid fits perfectly. the keychain hardware got lost so they didn't send it. the case is shipping to my college.

![Kuraprints order](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/cartkura.png)

![Printed case](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/case1.jpeg)

### Resistors

the missing 4.7k resistors got refunded as ₹10 in Robu coins. i have a kit with lots of resistors in my hostel room so i'll use one from there.

### ESP32

i'm reusing the ESP32-C3 Super Mini from my old board instead of buying a new one. i'm desoldering it at home today because i don't have a soldering iron at the hostel, i'll try to borrow one there.

![Old ESP32 board](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/existingesp.jpeg)

updated the BOM too, the total is now ₹848.97 (about $9.21), under my first $10 goal!!

**Total time spent: 0.3h**


# December 26, 2026: Finalizing BOM with cad parts, Writing Firmware

So today i want to finish the design phase of this project and finally wait for it to be reviewed now that the cad is done i can move to finalizing the BOM there is a print on demand service in my city https://nothintrid.xyz/ i used it to get quotes

### Quotes

Ig this should be fine i thought it would be much cheaper tho..

![Print cart](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/quote_cart.png)

![Print quote](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/quote_summary.png)


### Updating BOM

I updated the [BOM.csv](BOM.csv) file the total comes to around ~20$ which is alot from what i initially expected (~10$) 

![BOM Final](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/bomfinal.png)


### Writing the firmware

I was blank all i ever did was copy code from other github repos for firmwares in my hardware projects i never wrote something of my own except small weather app scripts in esp32. For this i wanted to start from scratch and write it myself atleast the first version with some help with AI (Claude).

First we needed Header files (alot of em)
- Wifi.h (I've used this before for previous projects) - for making the hotspot
- WebServer.h - for the website where the images will be uplaoded
- LittleFs.h - saving the images to flash
- SPI.h - for the display ig
- Adafruit_ST7789.h - very specific version of display driver 
- JPEGDEC.h - turning images to pixels to display
- page.h - to upload the web page


After this we specify the pins and server web port then we finally start the loading part

- draw() - we decode the image uploaded in the draw function 
- text() - showing a message on the blank screen 
- recieve() - incoming file recieving 
- setup() - specifying pins on boot also making a hotspot and webserver (192.168.4.1) named Amuleto and password "amuleto123" also deleting the old picture to save the new one when the upload() is called
- loop() - running the image in loop and checking if the next picture has been uploaded.

![Code](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/code.png)


### Page header file for webpage

We create the page header file to import the html page it is responsive!! 

- we resize the image to 240x240 so it could easily fit in the screen
- we turn the canvas into a jpeg and send it as number 
- when the uplaod is pressed we fix the frames and speed and wait until its loaded

![Website](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/website.png)

### Wokwi Compile check for firmware

After finishing the first draft of the firmware i tested it in Wokwi for compile errors as arduino was taking a bit too long


first we added the external libraries 

![Libraries](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/libraries.png)

and it COMPILED!!! no errros!!
![Compiled](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/compiled.png)


Ig we are done with the firmware and design phase yayaya!!
![Terminal](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/terminal.png)

**Total time spent: 0.5h**


# December 25, 2026: Finished the case (cutouts, keychain tab and lid)

back again, part 3 of the day lol. finished the whole case in onshape today!!

### Cutouts

added holes for both USB-C ports on the sides and two switch slots with little thumb recesses on the bottom. my first charging port hole was on the wrong side of the origin so it didn't line up with the TP4056, moved it and it fit.

![Misaligned USB](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/cad_usb_misaligned.png)

![Fixed USB](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/cad_usb_fixed.png)

![Switch slots](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S4_switch_slots.png)

### Keychain tab

added the tab and hole on top.

![Cutouts and tab](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S4_cutouts.png)

### The scary part

my case disappeared from the parts list aaa. i had left "merge with all" ticked so it merged into the display block. unticked it and everything came back.

![Case missing](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/cad_case_missing.png)

![Window open again](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/cad_window_fixed.png)

### Lid

made the friction fit lid with an inner lip and a small chamfer so i can pry it open.

![Lid](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S5_lid.png)

### Done!!

it looks so good omg :3

![Front](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/final_front.png)

![Back](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/final_back.png)

[Onshape document](https://cad.onshape.com/documents/86b93e9b03ec8eceb82d666c/w/b58b57e7ee45d4a53c39bc0a/e/8fb3be478bc948eef12dd570)

**Total time spent: 1h** 

# December 25, 2026: Started the CAD (measuring, blocks and the tub)

ok so same day, part 2. i started the case around 1 pm and i've never used onshape before so this was fun (and confusing lol). i want a no bs case that only needs to be printed once, so i used AI to plan the dimensions just to be safe.

### The plan

one piece tub with a window in the front and a friction fit lid at the back. i dropped the snap fit idea because it's the most likely thing to break on a one shot print. the plan is to print 3 lids with slightly different clearances so at least one fits.

### Measuring

i only have a normal 15cm scale so i added extra clearance everywhere (0.5mm around the display).

![Measurements](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/dimensions.png)

![Display on ruler](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/display_ruler.png)

![TP4056 front](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/tp4056_front.png)

![TP4056 back](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/tp4056_back.png)

things that changed after measuring:
- the display PCB is 40 x 28mm, bigger than expected
- the USB-C ports go on the side walls and the switches on the bottom, not how my rough sketch had it
- i'm designing for my old ESP32 (23 x 20mm), so the new one should fit too
- the case comes out to about 32.2 x 44.2 x 25.8mm

### Variables

put every dimension in as a variable so i can change one number later instead of redrawing everything.

![Variables](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S1_variables_a.png)

![Variables continued](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S1_variables_b.png)

### Component blocks

made a simple block for each part (display, battery, ESP32, TP4056 and the two switches) to check they all fit. my display came out sideways the first time, then the dimensioning from the origin confused me a lot, and then my two switches were on top of each other aaa. fixed all of it.

![Sideways display](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/cad_display_sketch_wrong.png)

![Overlapping switches](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/cad_switch_overlap.png)

![All blocks](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S2_blocks.png)

![All blocks from the back](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S2_blocks_back.png)

### Tub and window

made the outer shell, rounded the corners, hollowed it from the back and cut the screen window. everything sits inside!! it's actually starting to look like a thing :3

![Inside the tub](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S3_tub_inside.png)

![Front window](https://raw.githubusercontent.com/Rexaintreal/Amuleto/main/images/S3_tub_window.png)

stopping here for today. next: USB and switch cutouts, keychain tab, lid, then export.

**Total time spent: 2.5h**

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
