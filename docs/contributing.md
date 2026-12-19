# Contributing

## Git workflow

1. Never commit straight to `main`.
2. Pick or create a GitHub Issue for your task and assign yourself.
3. Create a branch: `git checkout -b feat/short-name` (also `fix/...`, `docs/...`).
4. Commit small and often with clear messages.
5. Push and open a Pull Request. Another teammate reviews and merges it.
6. Before starting new work: `git checkout main && git pull`.

## Code rules

- Language: C++ (Arduino framework). Entry point is `firmware/main/main.ino`; all logic goes in `.h`/`.cpp` modules under `firmware/main/src/`.
- No dynamic memory (`new`, `malloc`, `std::vector`, `String`): only 32 kB RAM.
- No magic numbers: pins and tuning values live in `src/config.h`.
- Prefer `millis()` timing over `delay()` outside of setup.
- Every module gets a header comment explaining what it does and its public functions, and is listed in its folder's `README.md`.
- Non-obvious choices go into `docs/decisions.md`.

## Before opening a pull request

- [ ] `firmware/main/main.ino` compiles (Verify in the Arduino IDE)
- [ ] Docs updated if behaviour or interfaces changed
- [ ] Ports/pins recorded in `docs/hardware.md` if hardware changed

## Naming

- Files and classes: `PascalCase` (`StateMachine.cpp`)
- Functions and variables: `camelCase`; private members end with `_`
- Constants: `UPPER_SNAKE_CASE`
