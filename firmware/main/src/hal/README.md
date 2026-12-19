# hal: hardware access

The only place that talks to the MatrixMiniR4 library (motors, encoders, IMU, OLED, sensors). Everything above this layer uses these wrappers, so a hardware or library change only touches this folder.

| Module | Status | Purpose |
|--------|--------|---------|
| `Motors.h/.cpp` | untested draft | `motorsBegin()`, `setMotor(id, power)`, `stopAllMotors()` |

Planned: encoders, IMU, OLED/buttons, servos, external sensors.

Rule: no strategy or decisions in here, only "set this / read that".
