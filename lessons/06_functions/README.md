# 06 · Functions and scope

Split work into small functions with explicit parameters and return values.

## Read

A declaration tells the compiler a function’s name, parameter types, and return type. A definition supplies its body. C passes arguments by value. A local variable belongs to its block; changing a parameter does not change the caller’s variable. `static` on these functions limits their visibility to this source file. `void` means no parameters or no returned value, depending on its position.

## Run

From the workspace root:

```sh
make run FILE=lessons/06_functions/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Add `number = 3;` inside square before its return. Observe that main’s value stays 7. Restore it. Add a cube function for small inputs.

## Build it yourself

Complete `exercises/01_functions/solution.c`, using its header contracts. Run `make exercise-test` from the workspace root.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/06_functions/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

All function exercise checks pass. Add a new test for each function without changing the original tests.

## Watch for

Returning a value is different from printing it. Prefer calculation functions that return a result so callers can reuse and test them.

[Previous: Repetition and loop boundaries](../05_loops/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Arrays and lengths](../07_arrays/README.md)
