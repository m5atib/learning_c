# 05 · Repetition and loop boundaries

Use for/while/do-while loops and reason about their first and last iterations.

## Read

A for loop groups initialization, a continuation condition, and an update. A while loop checks before running its body; do/while checks after. `break` exits a loop and `continue` skips to the next iteration. An accumulator starts with a suitable identity such as 0 for addition.

## Run

From the workspace root:

```sh
make run FILE=lessons/05_loops/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Change the sum limit from 5 to 10. Replace `<=` with `<` and predict the difference. Step through the loop with F5 and watch total.

## Build it yourself

Print the multiplication table for 7 from 1 through 12. Then calculate the sum of the even integers from 2 through 100.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/05_loops/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

The table has exactly 12 rows; the final product is 84 and the sum is 2550. Explain why a loop eventually stops.

## Watch for

Off-by-one errors come from using the wrong boundary. Keep unsigned counters away from conditions such as `i >= 0`, which never become false.

[Previous: Decisions and logical operators](../04_conditions/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Functions and scope](../06_functions/README.md)
