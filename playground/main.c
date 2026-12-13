#include <stdio.h>

int main(void) {
    /* Start here: change the name, save, and run again. */
    const char *name = "C learner";
    printf("Hello, %s!\n", name);

    /* Put a breakpoint on this line, then press F5. */
    int total = 0;
    for (int number = 1; number <= 5; number++) {
        total += number;
        printf("number = %d, total = %d\n", number, total);
    }

    /* Challenge: change this to add the numbers from 1 to 10. */
    return 0;
}
