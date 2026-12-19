# state: strategy

The state machine decides what the robot does next, using facts from `perception/` and commanding `control/`.

| Module | Status | Purpose |
|--------|--------|---------|
| `StateMachine.h/.cpp` | skeleton | States `Idle`, `Running`, `Done`; `begin()` and `update()` |

Rule: no direct pin or library access; go through `perception/` and `control/`.
