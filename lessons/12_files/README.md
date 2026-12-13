# 12 · Files and resource cleanup

Write and read text using FILE streams, checking operations and closing resources.

## Read

`fopen` returns a stream or NULL. `"w"` creates or truncates a file; `"a"` appends; `"r"` reads. `fgets` returns NULL at end-of-file or on error; `ferror` distinguishes an error. A write may appear to succeed but fail during fclose when buffered bytes are flushed. Check both. Paths are interpreted relative to the process working directory.

## Run

From the workspace root:

```sh
make run FILE=lessons/12_files/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Run the example, then open `build/lesson_notes.txt`. Change mode `"w"` to `"a"`, run twice, inspect the result, and restore `"w"`.

## Build it yourself

Build a line counter for a known text file. Count a final line without a newline. Report open/read errors and close the stream on every path.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/12_files/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

Test an empty file, a one-line file, multiple lines, a final line without newline, and a missing file. Define whether your tool counts newline bytes or logical lines.

## Watch for

Do not use `while (!feof(file))`: end-of-file is reported only after a read attempts to reach it.

[Previous: Dynamic allocation and ownership](../11_memory/README.md) · [Roadmap](../../ROADMAP.md) · [Next: Headers, translation units, and tests](../13_modules/README.md)
