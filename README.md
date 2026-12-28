# Craps Simulator

A console-based two-dice probability game written in C, with a simulated balance.

## Features

- Generates randomized dice rolls and determines the result of the opening roll.
- Tracks a point and evaluates later rolls against the point or seven.
- Simulates a play-money balance and wager adjustments; no real-money transactions.

## Build and run

Requires a C17 compiler. From the repository root on Linux, macOS, or a compatible shell with Make:

```sh
make
./program
```

On Windows, use a Visual Studio Developer Command Prompt:

```bat
cl /nologo /std:c17 /Fe:program.exe src\functions.c src\main.c
program.exe
```

Select Play Game from the menu, enter a positive starting balance, and follow the prompts. Each wager is simulated; there is no real payment or networking.

## Project structure

- `src/` — C implementation and header files.
- `tests/test.c` — focused assertions for core functions.
- `Makefile` — build and test commands.

## Verification

Run `make test` to compile and execute the included function-level checks. The program and tests were compiled and run with GCC during portfolio preparation; a complete interactive game playthrough and Windows-specific execution have not been independently verified.

## Notes

Original implementation by Keegan Hosch; documentation, build configuration, tests, and targeted fixes were added during portfolio preparation. Corrected the character initialization, final balance format, and rejection of nonpositive wagers. The original program is a simplified simulator with limited input handling.
