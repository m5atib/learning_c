# 18 · Contracts, error handling, and boundary tests

Design an operation that reports failure and test dangerous boundary cases.

## Read

A contract states valid inputs, success results, failure results, and ownership. checked_divide returns bool and writes the output only on success. Integer division by zero and INT_MIN / -1 need checks before evaluating the division. The asserts here demonstrate tests; production input validation must be explicit because NDEBUG can remove asserts.

## Run

From the workspace root:

```sh
make run FILE=lessons/18_errors_and_tests/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Add cases for 0 divided by 7 and INT_MIN divided by 1. Put a breakpoint at the validation and step through each branch.

## Build it yourself

Write checked_add that rejects signed overflow before adding. Test INT_MAX + 1, INT_MIN + -1, ordinary positives/negatives, and NULL output. Keep the output unchanged on failure.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/18_errors_and_tests/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Tests cover success, each rejection reason, and output preservation. Run with address/undefined-behavior sanitizers.

## Watch for

A sanitizer can detect only issues encountered on executed paths. Passing tests does not prove a program has no undefined behavior. Never put essential production work inside assert.

[Previous: Function pointers and generic APIs](../17_callbacks/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Preprocessing and build configuration](../19_preprocessor/README.md)
