# Practice exercises with tests

These are deliberately unfinished. Read a set's README and `solution.h`, edit only `solution.c` to implement the contract, and run its tests from the workspace root. You can add tests after making the provided ones pass.

| Exercise | Start after | Functions | Command |
| --- | --- | --- | --- |
| [01 · Functions](01_functions/README.md) | Lesson 06 | max_of_two, clamp, sum_to_n | `make exercise-test` |
| [02 · Arrays](02_arrays/README.md) | Lesson 09 | count_even, reverse_array, max_value | `make exercise-test EXERCISE=02_arrays` |
| [03 · Strings](03_strings/README.md) | Lesson 09 | text_length, count_vowels, is_palindrome | `make exercise-test EXERCISE=03_strings` |

`FAIL path:line: condition` identifies an unmet expectation. Find that line in `test.c`, work out the expected result on paper, and fix the implementation. These suites also enable address and undefined-behavior sanitizers.

`(void)parameter;` temporarily suppresses an unused-parameter warning in the starter. Remove it once your implementation uses the parameter. The starter return values are placeholders, not hints.

These files intentionally separate functions from their test program. Running a `solution.c` alone gives a linker error about main. In VS Code, open the solution and use **Terminal → Run Task → C: test current exercise**.
