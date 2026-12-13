# 02 · Variables, types, and expressions

Choose a basic type, print it correctly, and distinguish integer from floating division.

## Read

`int` stores whole numbers, `double` approximates real numbers, `char` stores a character, and `bool` stores true/false. `const` prevents modifying an object through that declaration. Use `%d` for int, `%f` for double, `%c` for char, and `%zu` for size_t. Integer division truncates toward zero. `sizeof` measures bytes; C does not promise every platform uses the same type sizes.

## Run

From the workspace root:

```sh
make run FILE=lessons/02_types/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Change both operands in `7 / 2` to negative numbers one at a time. Predict each result. Print `sizeof(char)` and `sizeof(long)`. Try assigning a fractional number to an int and read the warning.

## Build it yourself

Create a temperature converter: define a Celsius value and compute Fahrenheit with `celsius * 9.0 / 5.0 + 32.0`. Print both to one decimal place.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/02_types/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Check 0°C → 32°F, 100°C → 212°F, and -40°C → -40°F. Explain why `9 / 5` is a problem.

## Watch for

Using a format specifier that does not match the argument can cause undefined behavior. Signed integer overflow is undefined behavior; unsigned arithmetic wraps modulo its range.

[Previous: Your first program](../01_hello/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Read and validate input](../03_input/README.md)
