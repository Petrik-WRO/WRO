# WRO Robot

Firmware and documentation for our WRO robot, running on a **Matrix Mini R4** (Arduino UNO R4 WiFi based controller).

Instead of hardcoding one run, the robot follows a modular **sense → interpret → decide → act** pipeline, so the strategy can change without touching the hardware code.

> Team: _<team name>_ · Members: _<name 1>, <name 2>, <name 3>_ · Category: _<category>_ · Season: _<year>_

## Quick start

1. Read [docs/getting-started.md](docs/getting-started.md) and install the tools.
2. Open `firmware/main/main.ino` in the Arduino IDE, select **Arduino UNO R4 WiFi**, press Verify.
3. Read [docs/contributing.md](docs/contributing.md) before your first commit.

## Repo layout

```
firmware/
  main/                 # the robot program (Arduino sketch, folder name must match main.ino)
    main.ino            # entry point: setup() + loop(), only wires modules together
    src/
      config.h          # pins, constants, tuning values
      hal/              # hardware access: motors, sensors, OLED
      perception/       # sensor filtering and detection
      state/            # state machine / strategy
      control/          # PID and movement primitives
  experiments/          # throwaway test sketches (hardware hello-worlds, etc.)
docs/
  getting-started.md    # tools, board, library, build and upload
  architecture.md       # how the pipeline and modules fit together
  hardware.md           # controller, port assignments, parts
  brainstorm.md         # ideas and open questions
  decisions.md          # decisions we made and why
  contributing.md       # git workflow and code rules
.github/                # issue and pull request templates
```

Every folder under `firmware/main/src/` has its own `README.md` describing what the module does and its public interface.

## Hardware

- Controller: Matrix Mini R4 (Renesas RA4M1, 48 MHz, 32 kB RAM, 256 kB flash; ESP32-S3 for Wi-Fi/BT)
- Motors, encoders and IMU go through the on-board co-processor (MatrixMiniR4 library)
- Details and port assignments: [docs/hardware.md](docs/hardware.md)

## Documentation index

| Document | What it covers |
|----------|----------------|
| [docs/getting-started.md](docs/getting-started.md) | Setup and first upload |
| [docs/architecture.md](docs/architecture.md) | Pipeline and module responsibilities |
| [docs/hardware.md](docs/hardware.md) | Hardware and wiring |
| [docs/contributing.md](docs/contributing.md) | Workflow and code rules |
| [docs/brainstorm.md](docs/brainstorm.md) | Ideas |
| [docs/decisions.md](docs/decisions.md) | Decision log |
