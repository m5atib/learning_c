# Debugging C

## Your first breakpoint

Open playground/main.c and save it. Click to the left of the `int total = 0;` line to add a breakpoint. Press F5 and select **C: debug active file** if asked. Execution pauses before that line runs.

Use F10 to execute one line, inspect total and number in Variables, and repeat through the loop. F11 steps into functions; Shift+F11 steps out. The call stack shows which functions led to the current line. Stop with Shift+F5.

The build shortcut uses the currently selected .c file, so select your program before starting. Input appears in the integrated terminal. If debugging an exercise, first build it with its exercise task, then use a launch configuration pointing at `build/exercise_01_functions` (or the corresponding exercise executable) without the active-file prelaunch task.

## macOS debugger authorization

During setup, LLDB loaded the playground and resolved a breakpoint, but its launch did not complete. `/usr/sbin/DevToolsSecurity -status` reported that developer mode is disabled. Compilation, normal execution, and sanitizer tests all worked.

When starting F5 debugging, respond to any macOS developer-tools authorization prompt. If launch remains blocked, check the Developer Tools permissions in System Settings → Privacy & Security for VS Code. An administrator can enable developer-tool authorization from a terminal with:

```sh
sudo /usr/sbin/DevToolsSecurity -enable
```

That is a system-level setting requiring your Mac administrator credentials; it was left for you to choose. Reopen VS Code and try F5 again afterward. You do not need this step for `make run`, `make test`, or the exercises.

## Debug from the terminal

```sh
make debug
```

At the LLDB prompt:

```text
breakpoint set --name main
run
next
frame variable
expression total
continue
quit
```

Use `bt` for a backtrace and `step` to enter a called function. A breakpoint pauses before executing the selected line, so an uninitialized local may not yet have a meaningful value.

## Memory and undefined-behavior checks

```sh
make sanitize FILE=lessons/11_memory/example.c
```

AddressSanitizer can catch executed out-of-bounds accesses, use-after-free, and related errors. UndefinedBehaviorSanitizer catches many executed operations such as signed overflow and invalid shifts. Start reading a report at the first location in your own source and fix the cause before rerunning.

These checks do not prove correctness and do not catch every uninitialized read or every leak. LeakSanitizer availability varies; the default Apple toolchain does not provide the same leak reporting as all Linux configurations. Also review ownership and cleanup manually. For macOS allocations you can explore Instruments' Allocations/Leaks tools as an advanced exercise.

For the final thread lesson, use a **separate** ThreadSanitizer build:

```sh
clang -std=c17 -Wall -Wextra -g -O1 -fsanitize=thread -pthread \
    lessons/20_threads/example.c -o build/threads_tsan
./build/threads_tsan
```

Do not combine ThreadSanitizer with AddressSanitizer. ThreadSanitizer diagnoses data races on executed paths; correct synchronization still needs careful design.

## Common symptoms

| Symptom | First things to inspect |
| --- | --- |
| Compiler errors after a small edit | First diagnostic, semicolons, braces, declared types |
| Garbage output | Uninitialized values, mismatched printf formats, missing string terminator |
| Crash or invalid memory access | Array index, pointer validity, object lifetime, sanitizer report |
| Wrong loop result | First/last iteration, `<` versus `<=`, accumulator initialization |
| Input skipped or rejected | Retained newline, buffer capacity, conversion end pointer |
| Double free or use-after-free | Allocation owner, aliases, every cleanup path |
| Linker cannot find main | Use a standalone program or the exercise test target |

For each bug, write down: the smallest input that reproduces it, your expected result, the actual result, the cause, and a regression test. Change one suspected cause at a time.
