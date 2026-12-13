#include <stdio.h>

int main(void) {
    int total = 0;
    for (int number = 1; number <= 5; number++) {
        total += number;
    }
    printf("Sum of 1 through 5: %d\n", total);
    int countdown = 3;
    while (countdown > 0) {
        printf("%d...\n", countdown);
        countdown--;
    }
    // A do/while loop runs its body at least once.
    int attempts = 0;
    do {
        attempts++;
    } while (attempts < 1);
    printf("Attempts: %d\n", attempts);
    return 0;
}
