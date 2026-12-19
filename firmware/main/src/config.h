#pragma once
/*
  config.h: all pins, constants and tuning values.

  Rule: no magic numbers elsewhere in the code. If a value might need
  tuning on the robot, it belongs here.
*/

// Serial monitor speed
constexpr unsigned long SERIAL_BAUD = 115200;

// Motor power limits (library uses -100..100)
constexpr int MOTOR_POWER_MAX = 100;

// PID tuning (placeholders, tune on the robot)
constexpr float PID_KP = 1.0f;
constexpr float PID_KI = 0.0f;
constexpr float PID_KD = 0.0f;
