#include "stats.h"
#include <stdio.h>

int main(void) {
    double values[] = {10.0, 20.0, 30.0};
    double average = 0.0;
    if (!stats_mean(values, sizeof values / sizeof values[0], &average)) {
        fputs("Could not calculate a mean.\n", stderr);
        return 1;
    }
    printf("Mean: %.2f\n", average);
    return 0;
}
