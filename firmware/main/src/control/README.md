# control: precise movement

Executes movements for the state machine: drive a distance, turn an angle, follow a line with PID. Uses `hal/` for motors and encoders.

| Module | Status | Purpose |
|--------|--------|---------|
| _none yet_ | | |

PID gains are defined in `../config.h` (`PID_KP`, `PID_KI`, `PID_KD`).

Rule: executes what it is told, never decides the strategy.
