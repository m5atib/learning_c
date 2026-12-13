#include <stddef.h>
#include <stdio.h>

static int sum(const int values[], size_t count) {
    int total = 0;
    for (size_t i = 0; i < count; i++) {
        total += values[i]; // Valid indices are 0 through count - 1.
    }
    return total;
}

int main(void) {
    int scores[] = {70, 85, 95, 80};
    // This calculation works here because scores is an array, not a parameter.
    size_t count = sizeof scores / sizeof scores[0];
    for (size_t i = 0; i < count; i++) {
        printf("scores[%zu] = %d\n", i, scores[i]);
    }
    printf("Total: %d | Average: %.2f\n", sum(scores, count),
           (double)sum(scores, count) / (double)count);
    return 0;
}
