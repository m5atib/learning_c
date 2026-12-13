#include <stdbool.h>
#include <stdio.h>

int main(void) {
    int score = 82;
    bool submitted = true;
    if (!submitted) {
        puts("Missing submission");
    } else if (score >= 90) {
        puts("Excellent");
    } else if (score >= 60) {
        puts("Passed");
    } else {
        puts("Try again");
    }
    char operation = '+';
    switch (operation) {
        case '+': printf("3 + 4 = %d\n", 3 + 4); break;
        case '-': printf("3 - 4 = %d\n", 3 - 4); break;
        default: puts("Unknown operation"); break;
    }
    return 0;
}
