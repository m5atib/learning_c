#include <stdio.h>

#define APP_VERSION "1.0"
#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))

// Use a function instead of a macro that might evaluate an argument twice.
static inline int maximum(int left, int right) {
    return left > right ? left : right;
}

int main(void) {
    int values[] = {2, 5, 8};
    printf("Version %s | count: %zu | max: %d\n", APP_VERSION,
           ARRAY_COUNT(values), maximum(values[0], values[2]));
#ifdef NDEBUG
    puts("Assertions disabled.");
#else
    puts("Assertions enabled (our default for learning).");
#endif
    return 0;
}
