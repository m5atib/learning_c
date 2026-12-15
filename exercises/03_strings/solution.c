#include "solution.h"
#include "string.h"

size_t text_length(const char *text) {
    /* TODO: stop at '\0', which is not included in the length. */
    size_t i = 0;

    while (text[i] != '\0') {
        i++;
    }

    return i;
}

size_t count_vowels(const char *text) {
    /* TODO: examine one character at a time. */
    size_t i = 0;
    size_t count = 0;
    while (text[i] != '\0') {
        if (strchr("AEIOUaeiou", text[i]) != NULL) {
            count++;
        }
        i++;
    }
    return count;
}

bool is_palindrome(const char *text) {
    /* TODO: compare characters from the ends toward the middle. */
    (void)text;
    return false;
}
