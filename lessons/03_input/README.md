# 03 · Read and validate input

Read a line, convert a number, and reject malformed or out-of-range input.

## Read

`fgets` takes a buffer capacity and reads at most capacity minus one characters, adding a terminating zero byte on success. It can retain the newline. `strtol` converts a numeric prefix and tells you where parsing stopped. `errno` detects range errors. This example also checks the int range and trailing text. You can run this before understanding pointers: trace the validations now and revisit the address syntax after lesson 09.

## Run

From the workspace root:

```sh
make run FILE=lessons/03_input/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Try `21`, `-5`, `abc`, `12abc`, an empty line, and a very long number. For invalid input, inspect the nonzero exit status using `echo $?` immediately after the command.

## Build it yourself

Copy the example to `practice.c`. Accept an age only in the inclusive range 0–130. Reject `20years`, an empty line, and an overlong line. Print the accepted age.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/03_input/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Test 0, 130, -1, 131, text, and end-of-file (Ctrl+D on an empty terminal input). Every rejected input must return a nonzero exit status.

## Watch for

Do not use `gets`, unbounded `%s`, or `atoi` for validated user input. The long-line check is deliberately conservative: finish an interactive line with Enter.

[Previous: Variables, types, and expressions](../02_types/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Decisions and logical operators](../04_conditions/README.md)
