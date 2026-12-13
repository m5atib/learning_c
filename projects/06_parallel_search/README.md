# Project 06 · Parallel text search

Start after lesson 20. Build a POSIX command-line tool that finds a literal substring in a list of text files.

## Required behavior

First implement a single-thread version. Accept the search text and filenames as arguments. Print matching filename, line number, and line text. Support a documented maximum line size or a dynamically growing line buffer. Report unreadable files while continuing with others.

Then add a bounded worker pool. Define who owns each job and result, what protects shared state, how shutdown works, and what happens if worker creation fails. Make output complete and readable even when workers finish in different orders. Document whether result ordering is deterministic.

## Acceptance checks

- Empty files, missing files, no matches, several matches, final line without newline, and overlong lines follow your documented policy.
- Single-thread and multi-thread modes produce equivalent matches.
- One worker, more workers than files, and repeated runs work.
- Address/undefined-behavior sanitizer and separate ThreadSanitizer runs report no issues on tested paths.
- Every created worker is joined; shutdown cannot leave a worker waiting forever.
- Measure multiple input sizes and worker counts. Explain when threading helps and when overhead dominates.

Stretch goal: add a producer/consumer queue with condition variables. Introduce a cancellation protocol that releases all owned resources and wakes sleeping workers.
