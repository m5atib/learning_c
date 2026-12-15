#include <stdio.h>

int main(void) {
    FILE *file = fopen("input.txt", "r");

    if (file == NULL) {
        perror("Cannot open input.txt");
        return 1;
    }

    size_t lines = 0;
    int ch;
    int last = EOF;

    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') {
            lines++;
        }

        last = ch;
    }

    int read_failed = ferror(file);
    int close_failed = fclose(file) == EOF;

    if (read_failed || close_failed) {
        fputs("Could not finish reading the file.\n", stderr);
        return 1;
    }

    if (last != EOF && last != '\n') {
        lines++;
    }

    printf("Lines: %zu\n", lines);

    return 0;
}