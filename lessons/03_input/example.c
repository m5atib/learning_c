#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char line[64];
    printf("Enter a whole number: ");
    fflush(stdout); // The prompt has no newline, so show it before waiting.
    if (fgets(line, sizeof line, stdin) == NULL) {
        fputs("No input was read.\n", stderr);
        return 1;
    }
    // Reject an overlong line rather than accidentally accepting its prefix.
    if (strchr(line, '\n') == NULL && !feof(stdin)) {
        fputs("Input is too long (finish with Enter).\n", stderr);
        return 1;
    }
    char *end = NULL;
    errno = 0;
    long value = strtol(line, &end, 10);
    if (end == line || errno == ERANGE || value < INT_MIN || value > INT_MAX) {
        fputs("That is not an integer in the int range.\n", stderr);
        return 1;
    }
    // Allow trailing spaces, tabs, and the newline supplied by fgets.
    while (*end == ' ' || *end == '\t' || *end == '\r' || *end == '\n') {
        end++;
    }
    if (*end != '\0') {
        fputs("Unexpected text after the number.\n", stderr);
        return 1;
    }
    printf("You entered %d.\n", (int)value);
    return 0;
}
