# 19 · Preprocessing and build configuration

Distinguish text substitution from typed functions and understand build stages.

## Read

The preprocessor handles includes, macros, and conditional compilation before C compilation. Header guards are a common use. Function-like macros can evaluate an argument more than once, so small typed functions are often easier to reason about. ARRAY_COUNT is valid for actual arrays only. `static inline` permits a header-friendly function with internal linkage; inline does not guarantee machine-code inlining.

## Run

From the workspace root:

```sh
make run FILE=lessons/19_preprocessor/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Run `clang -std=c17 -E lessons/19_preprocessor/example.c > build/preprocessed.c`. Look near the end of the generated file. Compile with -DNDEBUG and compare the message.

## Build it yourself

Add a compile-time log flag that enables a diagnostic print without changing program results. Build both modes. Describe preprocess → compile → assemble → link.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/19_preprocessor/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Both builds work and produce the same calculated results. Explain why a SQUARE(x) macro defined as ((x)*(x)) is dangerous when x is i++.

## Watch for

Keep configuration simple. Macros do not enforce C parameter types and should not hide ownership, control flow, or repeated side effects.

[Previous: Contracts, error handling, and boundary tests](../18_errors_and_tests/README.md) · [Roadmap](../../ROADMAP.md) · [Next: POSIX threads and synchronization](../20_threads/README.md)
