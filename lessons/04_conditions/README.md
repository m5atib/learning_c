# 04 · Decisions and logical operators

Express mutually exclusive branches and combine boolean conditions.

## Read

`if` and `else` select a branch. `&&`, `||`, and `!` mean and, or, and not. `&&` and `||` short circuit: the second operand may not be evaluated. `switch` chooses a case for an integer-like value; `break` leaves the switch. `==` compares, while `=` assigns.

## Run

From the workspace root:

```sh
make run FILE=lessons/04_conditions/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Set score to 59, 60, 89, and 90. Change submitted to false. Change the operation to `*`. Explain which branch runs each time.

## Build it yourself

Write a leap-year classifier: divisible by 400, or divisible by 4 but not by 100. Use `%` for the remainder.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/04_conditions/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

1900 is not leap, 2000 is leap, 2024 is leap, and 2025 is not leap. Explain the role of parentheses.

## Watch for

A stray semicolon after `if (condition)` creates an empty body. Braces make the intended body clear, even for one statement.

[Previous: Read and validate input](../03_input/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Repetition and loop boundaries](../05_loops/README.md)
