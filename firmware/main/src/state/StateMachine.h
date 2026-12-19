#pragma once
/*
  state/StateMachine.h: decides what the robot does next.

  Public interface:
    begin()    reset to the Idle state (call once in setup())
    update()   run one step of the state machine (call every loop())

  States:
    Idle      waiting for the start signal
    Running   executing the run
    Done      run finished
*/

enum class RobotState : unsigned char {
  Idle,
  Running,
  Done
};

class StateMachine {
 public:
  void begin();
  void update();

 private:
  RobotState state_ = RobotState::Idle;
};
