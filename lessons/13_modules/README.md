# 13 · Headers, translation units, and tests

Separate an API from its implementation and link multiple source files.

## Read

stats.h declares the public function and documents its contract. stats.c implements it. example.c calls it. Header guards prevent repeated declarations from duplicate inclusion. Each .c file becomes a translation unit, then the linker combines object code. Include headers, not .c files. `make test` compiles the real implementation with an independent test caller.

## Run

From the workspace root:

```sh
make run FILE=lessons/13_modules/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Run `make run FILE=lessons/13_modules/example.c` and `make test`. The provided build helper includes stats.c for this example. Change the implementation incorrectly and observe the tests fail, then restore it.

## Build it yourself

Add stats_min to the header and implementation, with an output pointer and boolean success result. Add tests for one element, negative values, empty input, and NULL arguments.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/13_modules/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Tests pass without modifying existing tests. Build the module manually with `clang -std=c17 -Wall -Wextra lessons/13_modules/example.c lessons/13_modules/stats.c -o build/stats_demo`.

## Watch for

The active-file shortcut recognizes only the supplied modules example. When you add new multi-file programs, add a Makefile target listing all source files. Function-only implementation files do not have main and cannot run by themselves.

[Previous: Files and resource cleanup](../12_files/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Linked data and pointer-to-pointer APIs](../14_linked_lists/README.md)
