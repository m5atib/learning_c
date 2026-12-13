# 15 · Sorting, searching, and complexity

Explain insertion sort and binary search, including their preconditions and boundaries.

## Read

Insertion sort maintains a sorted prefix and inserts one element at a time. Its worst-case work is O(n²), with O(1) extra storage. Binary search needs sorted input and reduces its range by about half per step: O(log n). The half-open interval [low, high) handles an empty range without unsigned underflow. Finding duplicates does not promise a particular matching index unless the API specifies it.

## Run

From the workspace root:

```sh
make run FILE=lessons/15_algorithms/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Trace insertion sort on paper for {3, 1, 2}. Run it with already sorted and reverse sorted arrays. Inspect low/high/middle in binary_search.

## Build it yourself

Move the algorithms into a module. Test empty, one element, duplicates, negatives, sorted, and reverse-sorted input. Add a linear search and count comparisons.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/15_algorithms/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Search first/last elements and missing targets below, between, and above values. Explain why sorting first for a single search may cost more than a linear scan.

## Watch for

Complexity predicts how work grows, not exact runtime. Benchmark optimized builds separately from debugging and sanitizers.

[Previous: Linked data and pointer-to-pointer APIs](../14_linked_lists/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Unsigned integers and bit masks](../16_bits/README.md)
