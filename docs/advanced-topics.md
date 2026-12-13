# Continue toward advanced C

The 20 lessons establish the tools and habits. Work through these topics while building the later projects. Each topic needs code, tests, and a written explanation; reading alone is not completion.

## Language and representation

1. **Recursion and stack depth.** Write iterative and recursive tree traversals. Define base cases and an input-depth policy. Compare their extra space and avoid unbounded recursion on untrusted input.
2. **Unions and tagged values.** Define a Value with an enum tag and a union of int/double/string. Access the member specified by the tag. Write copy/destroy operations with explicit string ownership.
3. **Storage duration and linkage.** Compare automatic, static, allocated, and thread storage. Split a program into translation units; use static for private functions and extern declarations for deliberate shared objects.
4. **Object representation.** Inspect bytes through unsigned char pointers. Study CHAR_BIT, alignment, padding, endianness, and integer conversion rules. Encode an integer into explicit bytes rather than writing an in-memory struct as a file format.
5. **Aliasing, alignment, and lifetime.** Explain why a cast does not make arbitrary bytes a correctly aligned live object of another type. Copy representations with memcpy where appropriate. Compare const, restrict, and volatile; none is a general thread synchronization mechanism.
6. **Variadic functions and generic interfaces.** Implement a small logging wrapper with va_list and va_end. Keep format strings trusted and argument types correct. Compare callbacks, void-pointer APIs, and C11 _Generic for a small library.

## Data structures and API design

Implement a dynamic vector, stack, queue, hash table, and binary search tree. For each, document valid inputs, ownership, invalidation after resizing, iterator behavior, complexity, and failure guarantees. Test growth boundaries, collisions, deletion, empty input, and simulated allocation failure.

Design a reusable allocation interface so tests can fail the nth allocation. A function that reports failure should leave its caller in a documented, usable state. Benchmark with representative data only after correctness tests pass.

## Systems interfaces

Study command-line arguments (`int main(int argc, char *argv[])`), environment variables, process exit codes, POSIX descriptors, partial read/write handling, pipes, processes, signals, and sockets. Distinguish ISO C APIs from operating-system APIs in your documentation.

Build a line-oriented local TCP echo server. Define maximum message size, handle partial I/O and disconnects, and test split/coalesced messages. Signal handlers have strict restrictions: research async-signal-safe operations before implementing them. These interfaces require platform documentation beyond the core lessons.

## Concurrency

Extend project 06 with a bounded work queue and condition variables. Specify what protects each shared object. Define queue shutdown and worker cleanup. Learn the C11 atomic model before replacing a mutex; begin with a simple atomic counter and explain the chosen memory ordering. Avoid lock-free structures until you understand their lifetime and reclamation requirements.

Use a separate ThreadSanitizer build to explore races, and test error paths when worker creation fails partway through initialization.

## Performance and tooling

Compare debug (`-g -O0`), optimized (`-O2`), and sanitizer builds. Measure elapsed time on the same workload over several runs, prevent the compiler from eliminating unused work, and verify identical results. Profile before changing the algorithm. Investigate cache locality, allocation counts, amortized vector growth, and linked-list versus contiguous storage.

Learn compiler static analysis, coverage, and coverage-guided fuzzing with the capabilities available in your toolchain. Start by fuzzing a small parser, retaining every discovered failure as a regression input. Add a CI job that builds and tests your library on another operating system and compiler.

## Evidence of advanced proficiency

Deliver at least two substantial projects with documented APIs, independent tests, reproducible builds, deliberate resource cleanup, adversarial parser inputs, and measured performance. Review the design, explain its limits, and fix a bug in unfamiliar C code with a test proving the fix.
