#include <assert.h>
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

// Contract: false for zero divisor, unrepresentable quotient, or NULL output.
// On failure, leave the caller's output unchanged.
static bool checked_divide(int numerator, int denominator, int *result) {
    if (result == NULL || denominator == 0 ||
        (numerator == INT_MIN && denominator == -1)) {
        return false;
    }
    *result = numerator / denominator;
    return true;
}

int main(void) {
    int result = 99;
    assert(checked_divide(10, 2, &result) && result == 5);
    assert(checked_divide(-7, 2, &result) && result == -3);
    result = 99;
    assert(!checked_divide(10, 0, &result) && result == 99);
    assert(!checked_divide(INT_MIN, -1, &result) && result == 99);
    assert(!checked_divide(10, 2, NULL));
    puts("All checked_divide tests passed.");
    return 0;
}
