/*
  main.ino: entry point of the WRO robot program.

  This file only wires the modules together. All real logic lives in
  the .h/.cpp modules under src/ (see docs/architecture.md).

  Board: Arduino UNO R4 WiFi (Matrix Mini R4)
  Library: MatrixMiniR4
*/
#include "src/config.h"
#include "src/hal/Motors.h"
#include "src/state/StateMachine.h"

StateMachine fsm;

void setup() {
  Serial.begin(SERIAL_BAUD);
  hal::motorsBegin();
  fsm.begin();
}

void loop() {
  // sense -> interpret -> decide -> act happens inside the state machine's update
  fsm.update();
}
