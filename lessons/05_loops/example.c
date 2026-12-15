#include <stdio.h>

int main(void) {
    int total = 0;
    int n = 5;
    for (int number = 1; number <= n; number++) {
        total += number;
    }

    int total_in_math = n * (n + 1) / 2;

    printf("Sum of 1 through 5: %d\n", total_in_math);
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

    int d = 11;

    while (d) {
        printf("%d\n", d--);
        if (d == 5) {
            break;
        }
    }

    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            continue;
        }

        printf("%d\n", i);
    }
    printf("Attempts: %d\n", attempts);

    for (unsigned int i = 3; i >= 0; i--) {

        if (i == 0) {

            printf("%u\n", i--);
            printf("%u\n", i);

            break;
        }
    }
    return 0;
}
