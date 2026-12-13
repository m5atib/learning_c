#include <stdio.h>

// A prototype declares the function before main calls it.
static int square(int number);
static void show_result(int input, int output);

int main(void) {
    int value = 7;
    show_result(value, square(value));
    printf("The caller's value is still %d.\n", value);
    return 0;
}

static int square(int number) {
    // The parameter is a copy. This function does not change main's value.
    return number * number; // This example uses small values to avoid overflow.
}

static void show_result(int input, int output) {
    printf("square(%d) = %d\n", input, output);
}
