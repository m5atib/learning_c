#include <stdio.h>

int main(void) {
    char name[64];

    // [ 0 -> 63 ] ['\0']

    printf("Enter your name: ");
    fflush(stdout);

    if (fgets(name, sizeof name, stdin) == NULL) {
        printf("No input was read.\n");
        return 1;
    }

    printf("Hello, %s", name);

    return 0;
}
