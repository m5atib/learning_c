# Your C learning roadmap

Check a lesson off after completing its challenge and explaining the result. Read the lessons in order. Each has a runnable example and a task to build yourself.

## Stage 1 — Learn to express a program

- [ ] [01 · Hello, world](lessons/01_hello/README.md): source code, main, output, exit status.
- [ ] [02 · Types](lessons/02_types/README.md): variables, operators, formats, integer division.
- [ ] [03 · Input](lessons/03_input/README.md): line input, conversion, validation. Revisit pointer syntax after lesson 09.
- [ ] [04 · Conditions](lessons/04_conditions/README.md): if, switch, logical operators.
- [ ] [05 · Loops](lessons/05_loops/README.md): iteration, accumulators, boundaries.
- [ ] [06 · Functions](lessons/06_functions/README.md): parameters, return values, scope.
- [ ] Complete [exercise 01: functions](exercises/01_functions/README.md).
- [ ] Build [project 01: calculator](projects/01_calculator/README.md).

**Milestone:** write a small input → calculation → output program from an empty file. Debug a loop using a breakpoint and explain its changing variables.

## Stage 2 — Understand data and addresses

- [ ] [07 · Arrays](lessons/07_arrays/README.md): indices, lengths, traversal.
- [ ] [08 · Strings](lessons/08_strings/README.md): characters, terminators, capacity.
- [ ] [09 · Pointers](lessons/09_pointers/README.md): addresses, dereferencing, caller mutation.
- [ ] Complete [exercise 02: arrays](exercises/02_arrays/README.md).
- [ ] Complete [exercise 03: strings](exercises/03_strings/README.md).
- [ ] Build [project 02: number analyzer](projects/02_number_analyzer/README.md).

**Milestone:** draw arrays and pointers on paper, distinguish a pointer from an array, and test empty/single-element inputs without out-of-bounds access.

## Stage 3 — Own resources and organize code

- [ ] [10 · Structs and enums](lessons/10_structs/README.md): related data and explicit states.
- [ ] [11 · Dynamic memory](lessons/11_memory/README.md): malloc, realloc, free, ownership.
- [ ] [12 · Files](lessons/12_files/README.md): streams, read/write errors, cleanup.
- [ ] [13 · Modules](lessons/13_modules/README.md): headers, contracts, linking, unit tests.
- [ ] Build [project 03: contact book](projects/03_contact_book/README.md).

**Milestone:** split a program into modules, document who frees each allocation, and handle failed input/file operations without losing resources.

## Stage 4 — Design reusable components

- [ ] [14 · Linked lists](lessons/14_linked_lists/README.md): nodes, traversal, pointer-to-pointer APIs.
- [ ] [15 · Algorithms](lessons/15_algorithms/README.md): sorting, searching, complexity.
- [ ] [16 · Bits](lessons/16_bits/README.md): unsigned masks, flags, shifts.
- [ ] [17 · Callbacks](lessons/17_callbacks/README.md): function pointers and qsort.
- [ ] [18 · Errors and tests](lessons/18_errors_and_tests/README.md): contracts and integer boundaries.
- [ ] Build [project 04: collection library](projects/04_collections/README.md).

**Milestone:** choose a data structure based on operations, justify its complexity, and test its contract independently from its implementation.

## Stage 5 — Build and measure systems

- [ ] [19 · Preprocessor](lessons/19_preprocessor/README.md): macros, compilation stages, configuration.
- [ ] [20 · Threads](lessons/20_threads/README.md): POSIX workers, lifetime, synchronization.
- [ ] Build [project 05: persistent key/value store](projects/05_key_value_store/README.md).
- [ ] Build [project 06: parallel text search](projects/06_parallel_search/README.md).
- [ ] Work through [advanced topics](docs/advanced-topics.md): recursion, unions, object representation, atomics, networking, performance, portability.

**Milestone:** deliver a documented multi-file program with repeatable builds, independent tests, clear failure behavior, clean sanitizer runs on tested paths, and measurements that support its design decisions.

## Keep improving

Rebuild one earlier project without looking at the first version. Review another C program and explain its ownership and error paths. Fix a real bug and add a test that would have caught it. Keep a record in [LEARNING_LOG.md](LEARNING_LOG.md).
