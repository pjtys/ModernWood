# ModernWood keyboard ![Generic badge](https://img.shields.io/badge/Version-1.1-brightgreen.svg) ![Generic badge](https://img.shields.io/github/last-commit/pjtys/ModernWood) [![License: CERN-OHL-S v2](https://img.shields.io/badge/License-CERN--OHL--S_v2-blue.svg)](https://ohwr.org/cern_ohl_s_v2.txt)
> **Note:** this repository is a fork of [Electroner/ModernWood](https://github.com/Electroner/ModernWood), translated into English. All the design and code credit goes to the original author, [Electroner](https://github.com/Electroner). For the original Spanish version and the latest upstream changes, see the [original repository](https://github.com/Electroner/ModernWood).


In this repository you will find everything from the datasheet of each part I have used to the original AutoCAD files. With all the files downloaded you should be able to build and manufacture this keyboard without any problem.

This keyboard uses an ESP32-S3 as its controller and a 74HC154D 4-to-16 decoder/demultiplexer, which is enough to reach a polling rate equal to or higher than the best commercial keyboards available today (20kHz). Tests were done with the current code. It was also decided to "do without" a real numeric keypad: the numpad numbers are wired to the numbers at the top of the keyboard, so the numpad keys and the top-row keys are the same, and likewise for Enter and "." (see the schematic).

For the keyboard body, the plate (top panel) has been left out completely, since it makes maintenance and assembly harder. Instead there is only an acrylic window over the electronics, to cover them partially and protect them from knocks. The base of the keyboard is made of wood. Any wood the user likes will do, although jatoba, sucupira or mansonia are recommended.

It also has a display that holds all the keyboard settings, including the option to enable or disable Bluetooth operation.

## Images

![KEYBOARD](Images/ModernLogo.png)

---------------------------------------------------------------------------------------------

![01](Images/Product/01.jpg)

![02](Images/Product/02.jpg)

![03](Images/Product/03.jpg)

![04](Images/Product/04.jpg)

![05](Images/Product/05.jpg)

![06](Images/Product/06.jpg)

![07](Images/Product/07.jpg)

![08](Images/Product/08.jpg)

![09](Images/Product/09.jpg)

![10](Images/Product/10.jpg)

![11](Images/Product/11.jpg)

---------------------------------------------------------------------------------------------

PCB preview:

![BOARD](Images/PCB/Board.png)

Schematic:

![SCHEMATIC](Images/PCB/Schematic.png)

### Parts (Electronics)

```plaintext
PARTS

MUX 		| CD74HC154M96 (SOIC-24-300mil) | x1
CAPACITOR 	| 293D105X9035A2TE3 1uF (1206) 	| x5
RESISTOR	| RT0805BRD071KL 1k (0805)	| x5
RESISTOR	| RC0805FR-071ML 1M (0805)	| x3
RESISTOR	| 0805W8F2004T5E 2M (0805)	| x2
RESISTOR	| RC0805FR-073M74L 4M (0805)	| x1 (Is better if its 3.7M)
BATT PROTECTOR	| TP4056 (C725790) 		| x1
BATT PROTECTOR	| DW01A (SOT23-6) 		| x1
BATT PROTECTOR	| ME6211C33M5G (SOT-23-5) 	| x1
BATT PROTECTOR	| FS8205A (TSSOP-8) 		| x1
MAIN CHIP	| ESP32-S3 (SMD,18x25.5mm)	| x1
LEDS		| WS2812B (C114586)		| x10
DIODE		| 1N5819W (SOD123FL)		| x96
```

## Resources Used

-   [Some research and learning](https://github.com/w4ilun/pocket-keyboard)

Plus several pages for specific details such as Eagle functions, help with the bootloader and examples from other keyboards.

-   [Help with the bootloader](https://forum.arduino.cc/t/burning-bootloader-to-custom-board-atmega32u4/890015)
-   [Help with N-key rollover](https://forum.arduino.cc/t/how-to-program-n-key-rollover-atmega32u4/938418)

## Software Used

-   [Keyboard Layout Editor](http://www.keyboard-layout-editor.com/)
-   [Autocad](https://www.autodesk.es/products/autocad/overview?term=1-YEAR&tab=subscription)
-   [FreeCad](https://www.freecadweb.org/)
-   [Eagle](https://www.autodesk.com/products/eagle/free-download)
-   [Eagle components](https://componentsearchengine.com/)
-   [PCB manufacturing](https://jlcpcb.com/)
-   [Component purchasing](https://lcsc.com/)
-   [Acrylic cutting (local shop)](https://ecoplasticlaser.com/)

## Features

### Right Ctrl layer: media and macros

Holding **Right Ctrl** and pressing another key runs an action (over USB or Bluetooth):

| Key | Action | Key | Action | Key | Action |
|-----|--------|-----|--------|-----|--------|
| F1 | Play / Pause | F5 | Mute | F9 | Mail |
| F2 | Stop | F6 | Volume - | F10 | Browser |
| F3 | Previous track | F7 | Volume + | F11 | My PC |
| F4 | Next track | F8 | Calculator | F12 | Search |
| Esc | Record macro | Print Screen | Macro 1 | Scroll Lock / Pause | Macro 2 / 3 |

Right Ctrl still works as a normal Ctrl with every other key (Ctrl+C, Ctrl+arrows...). For Ctrl + F shortcuts (Ctrl+F4, Ctrl+F5...) use Left Ctrl.

**Macros:** `Right Ctrl + Esc` starts recording (the borders of the Caps Lock / Num Lock indicators turn red), type whatever you want, and `Right Ctrl + Print Screen / Scroll Lock / Pause` saves it to macro 1 / 2 / 3. Outside recording, those same combinations play the macro back. `Right Ctrl + Esc` again cancels the recording. Macros are stored on the keyboard.

The layer key (`LAYER_KEY`) and the default action table (`DEFAULT_LAYER`) are in `ModernWood/include/Layer.h`.

### Display

- **Caps Lock / Num Lock:** two indicators in the top bar (arrow and N) that light up with the state sent by the PC.
- **Charging:** a lightning bolt is drawn over the battery while it is charging (CHRG pin of the TP4056).
- **Language:** the menu can be shown in English or Spanish (Config → Language / Idioma).

### LEDs

Modes: Color, White, Rainbow, **Reactive** (light up as you type), **Breathing** and **Battery** (red to green depending on the charge). "Leds Speed" adjusts the animated modes.

### Connection

- **USB with N-Key Rollover:** you can press as many keys at once as you like. Over Bluetooth the limit is still 6.
- **Bluetooth:** turned on and off from the menu without restarting the keyboard. **For security it is not saved: the keyboard always starts with Bluetooth off**, and it has to be turned on each time.
- **3 Bluetooth devices:** "Ble Device" 1 / 2 / 3. Each one shows up as a different device ("ModernWood", "ModernWood 2", "ModernWood 3") with its own pairing.
- **Enable Keyboard:** when disabled, the keyboard stops sending keys (FN and the menu keep working).

## Build and flash

The project uses [PlatformIO](https://platformio.org/) and lives in the `ModernWood` folder:

```
pio run -d ModernWood             # build
pio run -d ModernWood -t upload   # build and flash
```

The display configuration (TFT_eSPI, ST7735 80x160) is in the `build_flags` of `platformio.ini`, so you **no longer** need to edit the library's `User_Setup_Select.h` when it gets updated.

**Update mode:** in the Info/Help menu → "Update Mode" the keyboard restarts in download mode, ready to be flashed over USB without using the BOOT button. To leave without flashing, press the RESET button on the board (the one closest to the display).

**Flashing script (`flash.py`):** start it, then put the keyboard in "Update Mode" (or press RESET). It finds the port by itself, retries if the connection drops and checks that the keyboard boots. It only writes the application (0x10000), so settings, keys and macros are kept. It needs `pip3 install --user esptool`.

```
python3 flash.py                 # freshly built firmware (if there is none, the one in ModernWood/bin)
python3 flash.py --bin           # firmware from ModernWood/bin
python3 flash.py path/firmware.bin
python3 flash.py --restore backup_modernwood.bin   # full flash image (erases everything, asks for confirmation)
```

By hand, with esptool:

```
python3 -m esptool --chip esp32s3 write_flash 0x10000 ModernWood/bin/firmware.bin
```

**Linux:** ModemManager can reset the keyboard while probing its serial port during boot. To make it ignore the keyboard:

```
echo 'ATTRS{idVendor}=="303a", ENV{ID_MM_DEVICE_IGNORE}="1"' | sudo tee /etc/udev/rules.d/99-espressif-no-modemmanager.rules && sudo udevadm control --reload-rules
```
