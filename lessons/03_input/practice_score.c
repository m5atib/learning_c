#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char line[64];

    printf("Enter a score between 0 and 100: ");
    fflush(stdout);

    if (fgets(line, sizeof line, stdin) == NULL) {
        return 1;
    }

    if (strchr(line, '\n') == NULL && !feof(stdin)) {
        return 1;
    }

    char *end = NULL;
    errno = 0;

    long score = strtol(line, &end, 10);

    if (errno == ERANGE) {
        return 1;
    }

    while (*end == ' ' || *end == '\t' || *end == '\r' || *end == '\n') {
        end++;
    }

    if (*end != '\0') {
        return 1;
    }

    if (score < 0 || score > 100) {
        printf("Enter a valid score between 0 and 100\n");
        return 1;
    }

    printf("Accepted score: %ld\n", score);

    return 0;
}
