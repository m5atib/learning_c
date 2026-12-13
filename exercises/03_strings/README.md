# 03 · Strings

Implement [solution.c](solution.c) following [solution.h](solution.h), without string-library shortcuts.

1. `text_length`: count characters up to the first `\0`, excluding it.
2. `count_vowels`: count a/e/i/o/u in either uppercase or lowercase. Other characters do not count.
3. `is_palindrome`: compare all characters exactly. Empty and one-character strings are palindromes; `abba` is true and `Racecar` is false. Spaces and punctuation are significant.

Inputs are non-NULL, NUL-terminated ASCII strings. Do not modify them. For an empty string, avoid calculating length - 1 using an unsigned type.

```sh
make exercise-test EXERCISE=03_strings
```

Ready when: all checks pass, you explain why the terminator is not part of the length, and your palindrome check examines each relevant pair at most once.
