#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char line[64];

    printf("Enter your age (0-130): ");
    fflush(stdout);

    if (fgets(line, sizeof line, stdin) == NULL) {
        printf("No input was read.\n");
        return 1;
    }

    // Reject a line that may not have been read completely.
    if (strchr(line, '\n') == NULL && !feof(stdin)) {
        printf("Input is too long (finish with Enter).\n");
        return 1;
    }

    char *end = NULL;
    errno = 0;
    long age = strtol(line, &end, 10);

    if (end == line) {
        printf("Please enter a whole number.\n");
        return 1;
    }

    if (errno == ERANGE) {
        printf("The number is outside the long range.\n");
        return 1;
    }

    // Skip allowed whitespace after the number.
    while (*end == ' ' || *end == '\t' || *end == '\r' || *end == '\n') {
        end++;
    }

    if (*end != '\0') {
        printf("Unexpected text after the number.\n");
        return 1;
    }

    if (age < 0 || age > 130) {
        printf("Age must be between 0 and 130.\n");
        return 1;
    }

    printf("Accepted age: %ld\n", age);
    return 0;
}
