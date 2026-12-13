# 14 · Linked data and pointer-to-pointer APIs

Build, traverse, and destroy heap-allocated nodes without losing ownership.

## Read

Each Node owns a value and a link to the next node. The head pointer identifies the list. Inserting at the front is O(1), while finding an arbitrary node is O(n). Node ** lets a function update the caller’s head pointer. Before freeing a node, save its next pointer. Cleanup must also work for a partially built list.

## Run

From the workspace root:

```sh
make run FILE=lessons/14_linked_lists/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Draw the list after each insertion. Change the input to five nodes. Use a debugger to follow head and node->next.

## Build it yourself

Add length, contains, and pop_front functions. Define who receives a removed value and who frees its node. Test popping from an empty list.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/14_linked_lists/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Run with sanitizers. After repeatedly popping all nodes, the head is NULL. Check a one-node list, an empty list, and repeated values.

## Watch for

A list is not automatically faster than an array: allocations and cache behavior matter. Choose a structure based on operations and measure later.

[Previous: Headers, translation units, and tests](../13_modules/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Sorting, searching, and complexity](../15_algorithms/README.md)
