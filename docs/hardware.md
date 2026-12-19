# Hardware

## Controller: Matrix Mini R4

- Based on Arduino UNO R4 WiFi (Renesas RA4M1, 48 MHz, 32 kB SRAM, 256 kB flash; ESP32-S3 for Wi-Fi/Bluetooth)
- 4x RC servo, 4x DC motor with encoder, 4x I2C, 8x GPIO
- Built-in OLED, buttons, RGB LED, buzzer
- Co-processor handles motor control and IMU
- Programmed from the Arduino IDE with the **MatrixMiniR4** library (`#include <MatrixMiniR4.h>`)
- Reference: https://wro-learn.org/de_de/wiki/matrix-mini-r4-ma000

## Known library calls

Seen in the example sketch `firmware/experiments/MiniR4_ButtonsLED`:

| Call | Meaning |
|------|---------|
| `MiniR4.begin();` | Initialise the controller (call once in `setup()`) |
| `MiniR4.M1.setPower(50);` | Set motor 1 power (negative = reverse, 0 = stop) |

Add more here as you find them (encoders, IMU, OLED, servos).

## Port assignments

Fill this in as the robot is built.

| Port | Device | Notes |
|------|--------|-------|
| Motor 1 (M1) | | |
| Motor 2 (M2) | | |
| Motor 3 (M3) | | |
| Motor 4 (M4) | | |
| Servo 1 | | |
| I2C 1 | | |
| GPIO 1 | | |

## Parts list

- 
