# 09 · Addresses, pointers, and mutation

Trace an address, dereference it, and safely modify a caller-owned object.

## Read

`&object` gives its address. A pointer stores an address; `*pointer` accesses the pointed-to object. Pointer types describe the object type. NULL points to no object. Array indexing and pointer arithmetic are related, but an array and a pointer are different types of object. Only form array pointers within an array or one past it; never dereference the one-past pointer.

## Run

From the workspace root:

```sh
make run FILE=lessons/09_pointers/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Set a breakpoint in swap. Inspect left, right, *left, and *right. Draw main’s two int objects and the pointers to them.

## Build it yourself

Complete the remaining array and string exercises. Then write a function that accepts an int pointer and doubles its value for small inputs.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/09_pointers/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Run `make exercise-test EXERCISE=02_arrays` and `make exercise-test EXERCISE=03_strings`. Explain why swap needs addresses rather than copies.

## Watch for

Never dereference NULL, an uninitialized pointer, or a pointer to an object whose lifetime has ended. A function must not return the address of its local variable.

[Previous: Strings and buffer capacity](../08_strings/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Structures, enums, and domain models](../10_structs/README.md)
