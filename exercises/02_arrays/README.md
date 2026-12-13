# 02 · Arrays

Implement [solution.c](solution.c) following [solution.h](solution.h).

1. `count_even`: return how many elements are divisible by 2. Include zero and negative even values. Do not modify the input.
2. `reverse_array`: reverse the array in place, using a temporary int rather than allocating another array. Handle empty and one-element arrays.
3. `max_value`: reject NULL pointers and empty input. Otherwise store the maximum in the output pointer and return true. On failure leave the output unchanged. A valid array may contain only negative values, including INT_MIN.

The caller supplies an accurate count and readable/writable storage as documented. NULL is permitted with count == 0 for the first two functions; do not dereference it.

```sh
make exercise-test EXERCISE=02_arrays
```

Hints: `size_t` is unsigned, so avoid evaluating count - 1 when count is zero. For a nonempty maximum search, initialize the candidate from the first element instead of assuming zero is present.

Ready when: all checks pass under sanitizers, your reverse uses O(1) extra space, and you can draw how each pointer relates to its array.
