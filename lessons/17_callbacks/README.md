# 17 · Function pointers and generic APIs

Pass behavior as a function argument and use qsort safely.

## Read

A function pointer has a return type and parameter types. transform accepts an operation that maps one int to another. qsort calls a comparator through a function pointer and passes addresses as const void pointers. The comparator returns negative, zero, or positive. Compare rather than subtract so extreme int values cannot overflow.

## Run

From the workspace root:

```sh
make run FILE=lessons/17_callbacks/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Replace double_value with a square callback using small inputs. Reverse the comparator ordering to sort descending.

## Build it yourself

Create a table of operation names and callbacks for add/subtract/multiply on small ints. Select by name and reject unknown names. Test comparators on INT_MIN and INT_MAX separately from arithmetic callbacks.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/17_callbacks/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Explain the types in `int (*operation)(int)` and why the parentheses matter. Verify sorting empty/single-element arrays and duplicate values.

## Watch for

Do not cast an incompatible function pointer to silence a diagnostic. Calling it through the wrong type can cause undefined behavior.

[Previous: Unsigned integers and bit masks](../16_bits/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Contracts, error handling, and boundary tests](../18_errors_and_tests/README.md)
