# Decisions

One entry per decision, newest on top. Copy the template for a new one.

## Template

**Date:** YYYY-MM-DD
**Decision:**
**Why:**
**Alternatives considered:**

---

## 2026-12-19: Main program is `firmware/main/main.ino`

**Decision:** One Arduino sketch named `main.ino` in `firmware/main/`; all other code is plain `.h`/`.cpp` under `src/`.
**Why:** The Arduino IDE needs a `.ino` entry point whose name matches its folder. Keeping it tiny lets the real code stay in normal C++ modules.
**Alternatives considered:** PlatformIO with `main.cpp` (may not work with the MatrixMiniR4 library; can revisit).

## 2026-12-19: Modular firmware (hal / perception / state / control)

**Decision:** Split code into modules wired together from the sketch.
**Why:** Three people can work in parallel, pieces are testable, strategy can change without touching hardware code.
**Alternatives considered:** One big hardcoded sketch.
