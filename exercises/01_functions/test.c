#include "../../tests/test_support.h"
#include "solution.h"
#include <limits.h>

int main(void) {
    int failures = 0;
    CHECK(max_of_two(3, 8) == 8);
    CHECK(max_of_two(8, 3) == 8);
    CHECK(max_of_two(-9, -2) == -2);
    CHECK(max_of_two(4, 4) == 4);
    CHECK(max_of_two(INT_MIN, INT_MAX) == INT_MAX);
    CHECK(clamp(-5, 0, 10) == 0);
    CHECK(clamp(5, 0, 10) == 5);
    CHECK(clamp(20, 0, 10) == 10);
    CHECK(clamp(0, 0, 10) == 0);
    CHECK(clamp(10, 0, 10) == 10);
    CHECK(clamp(5, 3, 3) == 3);
    CHECK(clamp(-8, -10, -2) == -8);
    CHECK(sum_to_n(0) == 0);
    CHECK(sum_to_n(1) == 1);
    CHECK(sum_to_n(5) == 15);
    CHECK(sum_to_n(1000) == 500500);
    CHECK(max_of_two(0, -5) == 0);
    CHECK(clamp(-20, -10, -2) == -10);
    CHECK(sum_to_n(10) == 55);
    return test_summary(failures);
}
