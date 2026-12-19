#include <MatrixMiniR4.h>
#include "Motors.h"
#include "../config.h"

// NOTE: written from the library's example sketch; not yet tested on the robot.
// Verify that M3 and M4 exist in your library version.

namespace hal {

void motorsBegin() {
  MiniR4.begin();
}

void setMotor(unsigned char id, int power) {
  if (power > MOTOR_POWER_MAX) power = MOTOR_POWER_MAX;
  if (power < -MOTOR_POWER_MAX) power = -MOTOR_POWER_MAX;

  switch (id) {
    case 1: MiniR4.M1.setPower(power); break;
    case 2: MiniR4.M2.setPower(power); break;
    case 3: MiniR4.M3.setPower(power); break;
    case 4: MiniR4.M4.setPower(power); break;
    default: break;
  }
}

void stopAllMotors() {
  for (unsigned char id = 1; id <= 4; id++) {
    setMotor(id, 0);
  }
}

}  // namespace hal
