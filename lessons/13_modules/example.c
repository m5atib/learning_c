#include "stats.h"
#include <stdio.h>

int main(void) {
    double values[] = {10.0, 20.0, 30.0};
    double average = 0.0;
    size_t count = sizeof values / sizeof values[0];
    if (!stats_mean(values, count, &average)) {
        fputs("Could not calculate a mean.\n", stderr);
        return 1;
    }
    printf("Mean: %.2f\n", average);

    double min;

    if (!stats_min(values, count, &min)) {
        fputs("Could not get a minimum value in values list.\n", stderr);
        return 1;
    }

    printf("Minimum: %0.2f\n", min);
    return 0;
}
