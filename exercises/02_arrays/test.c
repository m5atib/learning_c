#include "solution.h"
#include "../../tests/test_support.h"
#include <limits.h>

int main(void) {
    int failures = 0;
    const int mixed[] = {-4, -3, 0, 1, 8};
    CHECK(count_even(mixed, 5) == 3);
    CHECK(count_even(NULL, 0) == 0);
    const int odd[] = {1, 3, 5};
    CHECK(count_even(odd, 3) == 0);
    int values[] = {1, 2, 3, 4, 5};
    reverse_array(values, 5);
    CHECK(values[0] == 5 && values[1] == 4 && values[2] == 3);
    CHECK(values[3] == 2 && values[4] == 1);
    int pair[] = {7, 9};
    reverse_array(pair, 2);
    CHECK(pair[0] == 9 && pair[1] == 7);
    int single[] = {42};
    reverse_array(single, 1);
    CHECK(single[0] == 42);
    reverse_array(NULL, 0);
    int result = 99;
    CHECK(max_value(mixed, 5, &result) && result == 8);
    const int negative[] = {-9, -2, -7};
    CHECK(max_value(negative, 3, &result) && result == -2);
    const int minimum[] = {INT_MIN};
    CHECK(max_value(minimum, 1, &result) && result == INT_MIN);
    CHECK(max_value(single, 1, &result) && result == 42);
    result = 99;
    CHECK(!max_value(mixed, 0, &result));
    CHECK(!max_value(NULL, 5, &result));
    CHECK(!max_value(mixed, 5, NULL));
    CHECK(result == 99);
    return test_summary(failures);
}
