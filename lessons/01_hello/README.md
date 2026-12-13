# 01 · Your first program

Run a C program and explain its entry point, output, and exit status.

## Read

`#include <stdio.h>` brings in declarations for standard input/output. `main` is where execution starts. Statements usually end with `;`, and braces group statements. `printf` interprets format strings; `puts` prints a string and adds a newline. `return 0` reports success to the operating system.

## Run

From the workspace root:

```sh
make run FILE=lessons/01_hello/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Before running, predict how many lines will print. Replace the greeting with your name. Remove one semicolon, compile, read the first error, and restore it.

## Build it yourself

Create `practice.c` in this folder. Print your name, your goal, and the result of `8 + 4` on separate lines. Use `printf("8 + 4 = %d\n", 8 + 4);` for the calculation.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/01_hello/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Your program prints exactly three lines and returns success. Explain why `"8 + 4"` alone does not calculate anything.

## Watch for

A compiler turns source code into machine code. Saving a file is not the same as compiling it. A syntax error prevents a new executable from being built.

[Start guide](../../README.md) · [Roadmap](../../ROADMAP.md) · [Next: Variables, types, and expressions](../02_types/README.md)
