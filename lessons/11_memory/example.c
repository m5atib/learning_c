#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

void double_values(int values[], size_t count) {
    for (size_t i = 0; i < count; i++) {
        values[i] *= 10;
    }
}

void print_values(const int *values, size_t count) {
    for (size_t i = 0; i < count; i++) {
        printf("%d\n", values[i]);
    }
}

int main(void) {
    size_t count = 4;
    size_t max = SIZE_MAX / sizeof(int); // Max items can be reserved
    if (count > max) {
        fputs("Allocation size overflow.\n", stderr);
        return 1;
    }

    int *values = malloc(count * (sizeof *values));

    if (values == NULL) {
        fputs("Allocation failed.\n", stderr);
        return 1;
    }

    for (size_t i = 0; i < count; i++) {
        values[i] = (int)i * 10;
    }

    size_t new_count = 8;
    // Use a temporary: failed realloc leaves the original allocation valid.
    int *grown = realloc(values, new_count * (sizeof *values));

    if (grown == NULL) {
        free(values);
        fputs("Could not grow the array.\n", stderr);
        return 1;
    }

    values = grown;
    for (size_t i = count; i < new_count; i++) {
        values[i] = (int)i * 10; // The new region is not initialized by realloc.
    }

    for (size_t i = 0; i < new_count; i++) {
        printf("%d%s", values[i], i + 1 == new_count ? "\n" : " ");
    }

    free(values); // This function owns the allocation and releases it once.
    values = NULL;

    int x[3] = {0, 1, 2};
    double_values(x, 3);

    print_values(x, 3);
    return 0;
}
