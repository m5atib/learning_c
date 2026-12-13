# Building and running C

## What happens when you run make run?

1. `make` reads the Makefile and selects the run target.
2. The build helper asks Clang to compile your source with warnings and debugging information.
3. The linker combines the machine code and required libraries into `build/active`.
4. The shell starts that executable. Its exit status reports success (0) or failure (nonzero).

The helper removes an old active executable before compiling, so a failed build cannot silently run an old version. It builds saved source files; save before running.

Compile the playground manually from the workspace root:

```sh
mkdir -p build
clang -std=c17 -Wall -Wextra -Wpedantic -g -O0 playground/main.c -o build/manual
./build/manual
```

`-std=c17` selects C17, `-Wall -Wextra -Wpedantic` request diagnostics, `-g` adds debugger information, `-O0` disables optimization for clearer stepping, and `-o` names the output. The workspace also enables conversion/shadowing warnings and uses `-pthread` for its POSIX thread lesson.

## Multiple source files

A program has one main function. Its helper functions may live in other .c files. Headers contain public declarations and contracts; implementations include their own headers so mismatches are caught. Do not include .c files.

```sh
clang -std=c17 -Wall -Wextra -Wpedantic -g -O0 \
    lessons/13_modules/example.c lessons/13_modules/stats.c -o build/stats_demo
./build/stats_demo
```

The provided active-file helper knows about this one example. For your own projects, list all implementation files in a Makefile rule. For example, after creating projects/03_contact_book/main.c and contacts.c, add this rule to the root Makefile (recipe lines **must begin with a tab**):

```make
build/contact_book: projects/03_contact_book/main.c projects/03_contact_book/contacts.c projects/03_contact_book/contacts.h
	@mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) projects/03_contact_book/main.c projects/03_contact_book/contacts.c -o $@ $(LDLIBS)
```

Then use `make build/contact_book` and `./build/contact_book`. Add matching VS Code tasks and a launch configuration pointing at this executable when you want F5 for that project.

## Warnings, errors, and undefined references

Read the first diagnostic first. `file.c:12:5` means line 12, column 5. A missing semicolon can trigger many later messages. A warning deserves investigation even when the compiler produces an executable.

An undefined reference or undefined symbol usually means a function is declared but its definition was not linked, its spelling differs, or you tried to run a function-only file without main.

## Generated files and rebuilds

Executables, debugger symbols, example output, and lesson-created files live in build/ and are ignored by Git. `make clean` removes that directory, including practice data you placed there. Keep source and any data you want to preserve elsewhere. `make check` rebuilds changed lesson sources and runs their checks.

This setup is tuned for the installed macOS Clang/LLDB toolchain. Most examples use ISO C17; lesson 20 uses POSIX. A Windows port needs an appropriate compiler/debugger configuration and a replacement for the POSIX lesson.
