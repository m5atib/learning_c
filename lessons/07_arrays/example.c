#include <stddef.h>
#include <stdio.h>

static int sum(const int values[], size_t count) {
    int total = 0;

    for (size_t i = 0; i < count; i++) {
        total += values[i];
    }

    return total;
}

static int findSmallest(const int values[],
                        size_t count) { // This function will take O(n) since we are looping on all
                                        // items to find the smallest item

    int min = values[0];

    for (size_t i = 1; i < count; i++) {
        if (values[i] < min) {
            min = values[i];
        }
    }

    return min;
}
int main(void) {
    int scores[] = {70, 85, 95, 80};

    size_t count = sizeof scores / sizeof scores[0];

    for (size_t i = 0; i < count; i++) {
        printf("scores[%zu] = %d\n", i, scores[i]);
    }

    int total = sum(scores, count);
    double average = (double)total / (double)count;

    printf("Total: %d | Average: %.2f\n", total, average);
    printf("Smallest: %d\n", findSmallest(scores, count));

    int numbers[] = {10, 20, 30};

    printf("%d\n", numbers[13]); // خطأ
    return 0;
}