# 11 · Dynamic allocation and ownership

Allocate, grow, initialize, and release storage while tracking who owns it.

## Read

`malloc` allocates uninitialized bytes. `calloc` allocates zeroed bytes. Both can fail. `realloc` may move an allocation, and on failure the old allocation still belongs to you. `free` ends the allocation’s lifetime. Check multiplication before forming an allocation size. `sizeof *pointer` keeps allocation code tied to the pointed-to type. The literal new_count here is small; a user-controlled count needs the same overflow check as the initial count.

## Run

From the workspace root:

```sh
make run FILE=lessons/11_memory/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Run with `make sanitize FILE=lessons/11_memory/example.c`. Change the initial count, keeping it positive. Trace when the allocation address may change.

## Build it yourself

Create an owned dynamic array of doubles with a requested count. Reject zero and multiplication overflow, fill values, compute a mean, and release memory on every return path.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/11_memory/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Run under sanitizers with counts 1, 4, and a rejected size. Explain what happens to the original pointer when realloc fails. Read the sanitizer limitations in docs/debugging.md.

## Watch for

free does not clear other aliases to the allocation. Setting one pointer to NULL cannot make those aliases safe. After successful realloc, use the returned pointer and discard old aliases.

[Previous: Structures, enums, and domain models](../10_structs/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Files and resource cleanup](../12_files/README.md)
