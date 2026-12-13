# Learn C — from your first program to systems projects

A hands-on C17 workspace for your Mac and VS Code: 20 guided lessons, runnable examples, exercises with tests, and progressively larger projects. Start with the first lesson; you do not need to understand the build scripts yet.

## Start coding in five minutes

1. Open this **folder** in VS Code: **File → Open Folder → learning_c**. Open the whole folder so its build and debug settings load.
2. Open [playground/main.c](playground/main.c). Change `"C learner"` to your name and save.
3. Choose **Terminal → New Terminal** and run:

   ```sh
   make run
   ```

4. Change the loop to sum 1 through 10, save, and run again. The final total should be **55**.
5. Start [lesson 01](lessons/01_hello/README.md), then follow the [learning roadmap](ROADMAP.md).

Your machine already has Clang, Make, the Microsoft C/C++ extension, and CodeLLDB installed. No package installation is required. The code uses C17; the last lesson introduces POSIX threads for macOS/Linux.

## Build, run, debug, and test in VS Code

Keep the `.c` file you want to run selected and save it first.

| Action | How |
| --- | --- |
| Build the selected C file | **⇧⌘B** (Shift+Command+B) |
| Run the selected C file | **Terminal → Run Task → C: run active file** |
| Debug the selected C file | Click beside a line number to add a breakpoint, then **F5** |
| Test the provided example module | **Terminal → Run Task → C: test examples** |
| Run an exercise's tests | Open its `solution.c`, then **C: test current exercise** |
| Check memory/undefined behavior | **C: sanitize active file** |

On keyboards with media keys, you may need **fn+F5**. During debugging, use F10 to step over, F11 to step into a function, and the Variables panel to inspect values. Programs read your input in the integrated terminal.

F5 may need macOS developer-tools authorization on this Mac; see [the debugger setup note](docs/debugging.md#macos-debugger-authorization) if launching stalls. Building, running, and testing already work.

The active-file shortcut builds a standalone `.c` program into `build/active`. The supplied lesson 13 example also links its helper module automatically. Exercise `solution.c` files and other implementation-only files do not have `main`; run their tests instead. For your own multi-file projects, see [the build guide](docs/building.md).

## Terminal commands

Run commands from this workspace's root directory:

```sh
make run                                           # Your playground
make run FILE=lessons/03_input/example.c             # A specific example; type input
make sanitize FILE=lessons/11_memory/example.c      # Address/UB checks
make lessons                                       # Compile all 20 examples
make test                                          # Passing stats-module unit tests
make check                                         # All examples + input checks + unit tests
make exercise-test                                 # First exercise
make exercise-test EXERCISE=02_arrays
make exercise-test EXERCISE=03_strings
make clean                                         # Delete generated build/ files
make help
```

**The exercise tests initially fail on purpose.** Implement the TODOs in `solution.c` until they pass. `make test` tests the supplied stats module; it does not automatically test every program you write. `make check` checks the supplied lessons and remains independent of unfinished exercises.

## How to learn with this workspace

For each lesson: read the guide, predict the example's output, run it, change it, and write your own version. Create a `practice.c` beside the example, or use the playground. Add edge cases to tests as you learn. Move on when you can explain the code and complete the lesson's challenge without copying it.

Work for 30–60 minutes per session. If a lesson needs several sessions, take them. Mastery comes from completing the projects, debugging your own mistakes, and revisiting advanced topics, rather than finishing a fixed number of days.

| Where | What it contains |
| --- | --- |
| [ROADMAP.md](ROADMAP.md) | Ordered lessons, milestones, and progress checkboxes |
| [playground/](playground/) | Your first editable program |
| [lessons/](lessons/) | 20 explanations, examples, experiments, and challenges |
| [exercises/](exercises/README.md) | Nine functions to implement across three tested exercise sets |
| [projects/](projects/README.md) | Six project briefs, from calculator to a concurrent search tool |
| [docs/cheatsheet.md](docs/cheatsheet.md) | Syntax and standard-library reference |
| [docs/debugging.md](docs/debugging.md) | Breakpoints, compiler errors, sanitizers, and common bugs |
| [docs/building.md](docs/building.md) | Compiling, linking, Make, and multi-file projects |
| [docs/advanced-topics.md](docs/advanced-topics.md) | A deeper study path after the core lessons |
| [LEARNING_LOG.md](LEARNING_LOG.md) | Your notes and next steps |
| `build/` | Generated programs, sample output, and files; ignored by Git |
