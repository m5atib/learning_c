#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char line[64];

    printf("Enter a whole number: ");
    fflush(stdout);

    if (fgets(line, sizeof line, stdin) == NULL) {
        printf("No input was read.\n");
        return 1;
    }
    // Demonstrate conversion only; input validation comes next.
    char *end = NULL;
    long number = strtol(line, &end, 10);

    while (*end == ' ' || *end == '\t' || *end == '\r' || *end == '\n') {
        end++;
    }

    printf("Number: %ld\n", number);
    printf("Unconverted text: %s\n", end);

    if (end == line) {
        printf("Please enter a whole number.\n");
        return 1;
    }

    if (*end != '\0') {
        printf("Unexpected text after the number.\n");
        return 1;
    }

    return 0;
}
