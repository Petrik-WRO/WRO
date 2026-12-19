#pragma once
/*
  hal/Motors.h: hardware access for the DC motors.

  Thin wrapper around the MatrixMiniR4 library so the rest of the code
  never talks to the library directly.

  Public interface (namespace hal):
    motorsBegin()            initialise the controller (call once in setup())
    setMotor(id, power)      id 1..4, power -100..100 (negative = reverse)
    stopAllMotors()          set every motor to 0
*/

namespace hal {

void motorsBegin();
void setMotor(unsigned char id, int power);
void stopAllMotors();

}  // namespace hal
