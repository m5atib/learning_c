#include <stdio.h>
#include <stdlib.h>

static int compare_ints(const void *left, const void *right) {
    int a = *(const int *)left;
    int b = *(const int *)right;
    // Subtraction could overflow; comparisons cannot.
    return (a > b) - (a < b);
}

static int double_value(int value) {
    return value * 2;
}

static void transform(int values[], size_t count, int (*operation)(int)) {
    for (size_t i = 0; i < count; i++) {
        values[i] = operation(values[i]);
    }
}

int main(void) {
    int values[] = {4, 1, 3, 2};
    size_t count = sizeof values / sizeof values[0];
    qsort(values, count, sizeof values[0], compare_ints);
    transform(values, count, double_value);
    for (size_t i = 0; i < count; i++) {
        printf("%d%s", values[i], i + 1 == count ? "\n" : " ");
    }
    return 0;
}
