#include <Arduino.h>
#include "StateMachine.h"

void StateMachine::begin() {
  state_ = RobotState::Idle;
}

void StateMachine::update() {
  switch (state_) {
    case RobotState::Idle:
      // TODO: wait for the start button, then state_ = RobotState::Running
      break;
    case RobotState::Running:
      // TODO: read perception, choose an action, call control
      break;
    case RobotState::Done:
      break;
  }
}
