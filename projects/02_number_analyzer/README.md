# Project 02 · Number analyzer

Start after lesson 09. Begin with a fixed array, then add validated input.

## Required behavior

Accept up to 100 whole numbers, each in -1000 through 1000. Use a blank line to finish input. Print count, minimum, maximum, sum, mean, number of even values, and the values in reverse order. Handle an empty dataset explicitly rather than dividing by zero. Reject a 101st value without writing outside your array.

Separate these operations into functions that receive a pointer and a length. Functions that only inspect values should receive a const pointer. Decide whether reverse output should modify the original array and document that decision.

## Acceptance checks

- {-4, -1, 0, 5}: count 4, minimum -4, maximum 5, sum 0, mean 0, two even values.
- Empty input, a single number, all negatives, repeated numbers, and 100 values work.
- Malformed input is rejected and leaves existing values intact.
- Run with `make sanitize FILE=projects/02_number_analyzer/main.c` while it is a single-file program.

Stretch goal after lesson 15: add sorting and binary search. Keep the original order available if the user asks to display it.
