# Architecture

The robot is a pipeline. Each stage is a module that only talks to its neighbours.

```
sensors -> perception -> state machine -> control -> motors
 (hal)      (filter,       (decide what     (PID,      (hal)
             detect)        to do next)     movement)
```

| Stage | Folder | Responsibility | Must NOT |
|-------|--------|----------------|----------|
| Hardware access | `hal/` | Talk to motors, sensors, OLED through the MatrixMiniR4 library | Contain strategy or decisions |
| Perception | `perception/` | Turn raw sensor values into useful facts (filtered values, detected lines/objects) | Move motors |
| State | `state/` | Decide what the robot does next (state machine / strategy) | Touch pins or the library directly |
| Control | `control/` | Execute movements precisely (PID, drive distance, turn angle) | Decide the strategy |

`firmware/main/main.ino` only creates the modules and calls their update functions in `loop()`.

## Why this structure

- Three people can work on different modules at the same time without conflicts.
- Strategy can change without rewriting hardware code (tasks change each season).
- Each module can be tested alone with a small sketch in `firmware/experiments/`.

## Rules

- Dependencies point one way: `state` may use `perception` and `control`; `control` and `perception` may use `hal`; `hal` uses nothing of ours.
- No dynamic memory (`new`, `malloc`, `std::vector`, `String`): the controller has only 32 kB RAM.
- No blocking `delay()` in `loop()` code paths that must stay responsive; use `millis()` timing.
- Pins, constants and tuning values live in `src/config.h`.

## Adding a module

1. Create `<name>.h` and `<name>.cpp` in the right folder.
2. Document the public interface at the top of the header.
3. Add it to that folder's `README.md`.
4. Include the header from where it is used.
