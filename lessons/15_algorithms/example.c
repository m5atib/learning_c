#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

static void insertion_sort(int values[], size_t count) {
    for (size_t i = 1; i < count; i++) {
        int key = values[i];
        size_t j = i;
        while (j > 0 && values[j - 1] > key) {
            values[j] = values[j - 1];
            j--;
        }
        values[j] = key;
    }
}

static bool binary_search(const int values[], size_t count, int target, size_t *index) {
    size_t low = 0;
    size_t high = count; // Half-open range [low, high), safe even for count == 0.
    while (low < high) {
        size_t middle = low + (high - low) / 2; // safty, to avoid exceeding size limits
        if (values[middle] == target) {
            *index = middle;
            return true;
        }
        if (values[middle] < target) {
            low = middle + 1;
        } else {
            high = middle;
        }
    }
    return false;
}

int main(void) {
    int values[] = {9, 2, 7, 2, 1};
    size_t count = sizeof values / sizeof values[0];
    insertion_sort(values, count);
    for (size_t i = 0; i < count; i++) {
        printf("%d%s", values[i], i + 1 == count ? "\n" : " ");
    }
    size_t index = 0;
    assert(binary_search(values, count, 7, &index) && index == 3);
    assert(!binary_search(values, count, 8, &index));
    assert(!binary_search(values, 0, 7, &index));
    printf("Search tests passed.\n");
    return 0;
}
