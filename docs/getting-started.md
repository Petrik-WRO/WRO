# Getting started

How to get the robot code building and running on your own laptop.

## 1. Install the tools

1. Install the **Arduino IDE 2.x** (https://www.arduino.cc/en/software).
2. Open **Tools → Board → Boards Manager**, search for **Arduino UNO R4 Boards** and install it.
3. Open **Sketch → Include Library → Manage Libraries**, search for **MatrixMiniR4** and install it.
4. Install **Git** and clone this repo: `git clone https://github.com/VargaMartonNy/WRO.git`

## 2. Build and upload

1. Plug the Mini R4 into your laptop with USB-C.
2. Open `firmware/main/main.ino` (the folder name `main` must match the file name `main.ino`; this is an Arduino rule).
3. Select the board **Arduino UNO R4 WiFi** and the correct COM port.
4. Press **Verify** (checkmark) to compile, then **Upload** (arrow).

## 3. Trying the hardware

The sketches in `firmware/experiments/` are small standalone tests, for example `MiniR4_ButtonsLED`. Open one the same way (each sketch lives in a folder with the same name as its `.ino`).

## Troubleshooting

| Problem | Try |
|---------|-----|
| `MatrixMiniR4.h: No such file` | Install the **MatrixMiniR4** library (step 1.3) |
| Upload fails / port missing | Put the board in DFU mode: press a paperclip into the DFU pinhole (a blue LED flashes), then upload again |
| Firmware version unclear | Power on or reset the controller; the version shows on the OLED |
| Firmware needs updating | Use the Firmware Update option in MATRIXblock (https://github.com/Matrix-Robotics/matrix-block-minir4/releases) |

Reference: https://wro-learn.org/de_de/wiki/matrix-mini-r4-ma000

## Note: block editor vs C++

MATRIXblock (the block editor) has a read-only code pane. We write C++ in the Arduino IDE instead. A handy trick: build a small program in MATRIXblock and read the generated code to learn the library function names.
