# 20 · POSIX threads and synchronization

Launch a worker, join it, and reason about shared data lifetime.

## Read

This is the first platform-specific lesson: pthreads are POSIX, supported by the installed macOS tools. ISO C17 alone does not require pthreads. pthread_create starts a worker with a void pointer argument. pthread_join waits for completion and synchronizes access to the worker’s result. The Work object stays alive until join; the main thread reads result only afterward. pthread functions return error codes directly rather than setting errno.

## Run

From the workspace root:

```sh
make run FILE=lessons/20_threads/example.c
```

Read [example.c](example.c) before running. Predict the output, then compare your prediction.

## Experiment

Increase iterations moderately. Add a main-thread message between create and join and observe that output ordering can vary.

## Build it yourself

Start two workers with separate Work objects and join both. Then design a shared counter protected by a pthread_mutex_t, checking synchronization errors and cleaning up. Do not run an intentionally racy variant as if it were correct.

When creating a standalone `practice.c`, start with `#include <stdio.h>` and `int main(void) { ... return 0; }`. Run it with:

```sh
make run FILE=lessons/20_threads/practice.c
```

Exercise `solution.c` files have no main: use `make exercise-test` as instructed instead of running those files directly.

## Ready to continue when

The combined separate-worker result equals the sum of their iterations. Explain why volatile is not a substitute for a mutex or C atomics. Review docs/debugging.md before using ThreadSanitizer.

## Watch for

Concurrent unsynchronized writes, or a read concurrent with a write to the same non-atomic object, can be a data race and cause undefined behavior. Do not use timing or sleeps as synchronization.

[Previous: Preprocessing and build configuration](../19_preprocessor/README.md) · [Roadmap](../../ROADMAP.md) · [Next: capstone projects](../../projects/README.md)
