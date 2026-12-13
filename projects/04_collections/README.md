# Project 04 · Collection library

Start after lesson 18. Implement a dynamic int vector, a stack, and a linked-list queue as separate modules. Use them from a small demo program and independent tests.

## Required behavior

Give every type init/destroy operations, an element count, and appropriate insert/remove/lookup operations. State ownership and failure behavior in the headers. Document which operations can invalidate pointers to elements. Destroy must support a successfully initialized empty collection.

Use a temporary pointer when growing storage and check size arithmetic. An unsuccessful insert must leave the existing collection valid and preserve its previous elements. Remove from an empty stack/queue must report failure without reading invalid storage.

## Acceptance checks

- Test empty, one element, repeated values, several capacity expansions, and destroy after partial use.
- Stack order is LIFO; queue order is FIFO.
- Test each collection through its public header, without inspecting private representation.
- Document vector append's amortized O(1) behavior, worst-case O(n) growth, and linked queue operations.
- Add an allocation wrapper that can fail the nth allocation; verify cleanup and failure guarantees.

Stretch goal: make a void-pointer collection with a caller-supplied destructor and specify exactly when ownership transfers. Do this after the int version is reliable.
