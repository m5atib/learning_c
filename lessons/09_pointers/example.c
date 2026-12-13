#include <stdio.h>

static void swap(int *left, int *right) {
    int temporary = *left;
    *left = *right;
    *right = temporary;
}

int main(void) {
    int value = 10;
    int *pointer = &value; // & obtains an address; * reads/writes its object.
    printf("Before: %d, address: %p\n", value, (void *)pointer);
    *pointer = 42;
    printf("After: %d\n", value);
    int a = 3;
    int b = 8;
    swap(&a, &b);
    printf("Swapped: a = %d, b = %d\n", a, b);
    int values[] = {10, 20, 30};
    printf("values[1] and *(values + 1): %d, %d\n", values[1], *(values + 1));
    return 0;
}
