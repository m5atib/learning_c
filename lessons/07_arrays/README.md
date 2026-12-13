# 07 · Arrays and lengths

Traverse an array safely and pass its length to a function.

## Read

An array stores contiguous objects of one type. Indices start at 0. For N elements the last valid index is N−1. Array parameters are adjusted to pointers, so the function must receive the length separately. The `sizeof array / sizeof array[0]` idiom works on an actual array in scope, not an array parameter.

## Run

From the workspace root:

```sh
make run FILE=lessons/07_arrays/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Add a score to the initializer and observe that count updates automatically. Find the smallest score with a loop.

## Build it yourself

Complete count_even in `exercises/02_arrays/solution.c`. After lesson 09 complete reverse_array and max_value. You may run the suite now, but unfinished functions will still fail.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/07_arrays/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Your count works for empty input, negative numbers, and zero. Explain why `values[count]` is outside the array.

## Watch for

C does not check array bounds for you. Run sanitizers while practicing. General-purpose totals also need an overflow policy; these example values are deliberately small.

[Previous: Functions and scope](../06_functions/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Strings and buffer capacity](../08_strings/README.md)
