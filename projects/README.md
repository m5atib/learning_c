# Build your own projects

These folders contain briefs rather than finished solutions. Create the source files yourself and keep a README with build instructions, examples, and known limits. The lesson examples remain available as references.

| Project | Start after | Main skills |
| --- | --- | --- |
| [01 · Calculator](01_calculator/README.md) | Lesson 06 | Input, branches, loops, functions |
| [02 · Number analyzer](02_number_analyzer/README.md) | Lesson 09 | Arrays, strings, pointers, boundary tests |
| [03 · Contact book](03_contact_book/README.md) | Lesson 13 | Structs, heap storage, files, modules |
| [04 · Collection library](04_collections/README.md) | Lesson 18 | APIs, ownership, data structures, tests |
| [05 · Key/value store](05_key_value_store/README.md) | Lesson 19 | Hashing, persistence, parsing, failure recovery |
| [06 · Parallel text search](06_parallel_search/README.md) | Lesson 20 | Threads, synchronization, I/O, measurement |

For the first project, create projects/01_calculator/main.c and begin with:

```c
#include <stdio.h>

int main(void) {
    puts("Calculator: work in progress");
    return 0;
}
```

Run it from the workspace root:

```sh
make run FILE=projects/01_calculator/main.c
```

For later multi-file projects, add a build target as described in [docs/building.md](../docs/building.md). Keep generated executables and disposable test data in build/.

Complete a project when its required behavior works, its edge-case tests pass, you can explain its design, and its README lets you rebuild it without remembering special commands. Add one stretch goal only after the core is reliable.
