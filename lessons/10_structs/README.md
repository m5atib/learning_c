# 10 · Structures, enums, and domain models

Represent related data as a struct and a finite set of states as an enum.

## Read

A struct groups named fields. An enum names integer constants, making states easier to read. `typedef` provides an alias for a type. Use `object.field` for an object and `pointer->field` for a pointer. Struct assignment copies all fields, including embedded arrays; pointer fields would still refer to the same pointed-to objects.

## Run

From the workspace root:

```sh
make run FILE=lessons/10_structs/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Add an integer priority field. Initialize it with a designated initializer and print it. Create a second Task and verify completing one does not modify the other.

## Build it yourself

Build an in-memory task list using an array of Task. Add functions to print a task and mark a selected task as done.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/10_structs/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Store three tasks and complete only the second. Handle an invalid task index without accessing outside the array.

## Watch for

Do not compare structs using memcmp to decide whether logical fields are equal: padding bytes need not match. Compare meaningful fields.

[Previous: Addresses, pointers, and mutation](../09_pointers/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Dynamic allocation and ownership](../11_memory/README.md)
