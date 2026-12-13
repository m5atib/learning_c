# 16 · Unsigned integers and bit masks

Set, clear, toggle, and inspect flags using unsigned bit operations.

## Read

`|` combines bits, `&` selects bits, `^` toggles bits, and `~` complements bits. Shifts move bit positions. Fixed-width types such as uint32_t describe exact widths where the implementation supplies them. PRIu32 provides a matching print format. Use unsigned values for bit operations and ensure shift counts are less than the type width.

## Run

From the workspace root:

```sh
make run FILE=lessons/16_bits/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Print the mask after every update. Predict the decimal value before running. Add a fourth permission at bit 3.

## Build it yourself

Write has_flag, set_flag, and clear_flag helper functions for uint32_t. Add tests for zero, multiple flags, and a high bit.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/16_bits/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Check that setting a bit twice has the same result as setting it once, and clearing an absent bit changes nothing.

## Watch for

Bitwise `&` and logical `&&` serve different purposes. Never assume a signed right shift has the same behavior on every C17 implementation.

[Previous: Sorting, searching, and complexity](../15_algorithms/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Function pointers and generic APIs](../17_callbacks/README.md)
