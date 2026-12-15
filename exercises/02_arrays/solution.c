#include "solution.h"

size_t count_even(const int *values, size_t count) {
    /* TODO: count values divisible by 2, including negative even values. */

    size_t even_count = 0;

    for (size_t i = 0; i < count; i++) {

        if (values[i] % 2 == 0)
            even_count++;
    }

    return even_count;
}

void reverse_array(int *values, size_t count) {
    /* TODO: swap elements from opposite ends. Avoid count - 1 when empty. */
    (void)values;
    (void)count;
}

bool max_value(const int *values, size_t count, int *result) {
    /* TODO: validate arguments, then find the maximum without sorting. */
    (void)values;
    (void)count;
    (void)result;
    return false;
}
