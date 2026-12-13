#ifndef EXERCISE_STRINGS_H
#define EXERCISE_STRINGS_H

#include <stdbool.h>
#include <stddef.h>

/* All inputs are non-NULL, NUL-terminated ASCII strings; do not modify them.
 * Implement these without strlen, strrev, or other string-library shortcuts. */
size_t text_length(const char *text);
/* Count a, e, i, o, u in either case. */
size_t count_vowels(const char *text);
/* Compare all characters exactly, including case/spaces; empty is true. */
bool is_palindrome(const char *text);

#endif
