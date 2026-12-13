#include "stats.h"
#include "test_support.h"
#include <float.h>
#include <math.h>

int main(void) {
    int failures = 0;
    double result = 0.0;
    const double typical[] = {10.0, 20.0, 30.0};
    CHECK(stats_mean(typical, 3, &result));
    CHECK(result == 20.0);
    const double negative[] = {-8.0, -2.0};
    CHECK(stats_mean(negative, 2, &result));
    CHECK(result == -5.0);
    const double single[] = {3.5};
    CHECK(stats_mean(single, 1, &result));
    CHECK(result == 3.5);
    const double mixed[] = {-4.0, 0.0, 4.0};
    CHECK(stats_mean(mixed, 3, &result));
    CHECK(result == 0.0);
    result = 123.0;
    CHECK(!stats_mean(typical, 0, &result));
    CHECK(!stats_mean(NULL, 3, &result));
    CHECK(!stats_mean(typical, 3, NULL));
    const double invalid[] = {NAN};
    const double infinite[] = {INFINITY};
    const double too_large[] = {DBL_MAX, DBL_MAX};
    CHECK(!stats_mean(invalid, 1, &result));
    CHECK(!stats_mean(infinite, 1, &result));
    CHECK(!stats_mean(too_large, 2, &result));
    CHECK(result == 123.0);
    return test_summary(failures);
}
