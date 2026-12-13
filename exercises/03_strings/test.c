#include "solution.h"
#include "../../tests/test_support.h"

int main(void) {
    int failures = 0;
    CHECK(text_length("") == 0);
    CHECK(text_length("C") == 1);
    CHECK(text_length("hello world") == 11);
    const char embedded[] = {'a', '\0', 'b', '\0'};
    CHECK(text_length(embedded) == 1);
    CHECK(count_vowels("") == 0);
    CHECK(count_vowels("AEIOUaeiou") == 10);
    CHECK(count_vowels("Hello, C!") == 2);
    CHECK(count_vowels("rhythm 123") == 0);
    CHECK(is_palindrome(""));
    CHECK(is_palindrome("a"));
    CHECK(is_palindrome("abba"));
    CHECK(is_palindrome("racecar"));
    CHECK(!is_palindrome("ab"));
    CHECK(!is_palindrome("Racecar"));
    CHECK(!is_palindrome("abca"));
    return test_summary(failures);
}
