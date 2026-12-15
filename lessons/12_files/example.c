#include <stdio.h>

int main(void) {
    // All provided run commands use the workspace directory as cwd.
    const char *path = "build/lesson_notes.txt";
    FILE *file = fopen(path, "w");

    if (file == NULL) {
        perror("open for writing");
        return 1;
    }

    int write_failed = fputs("Learning C, one program at a time.\n", file) == EOF;
    int close_failed = fclose(file) == EOF;
    if (write_failed || close_failed) {
        fputs("Could not finish writing the file.\n", stderr);
        return 1;
    }
    file = fopen(path, "r");
    if (file == NULL) {
        perror("open for reading");
        return 1;
    }
    char line[128];
    while (fgets(line, sizeof line, file) != NULL) {
        fputs(line, stdout);
    }
    int read_failed = ferror(file);
    close_failed = fclose(file) == EOF;
    if (read_failed || close_failed) {
        fputs("Could not finish reading the file.\n", stderr);
        return 1;
    }
    return 0;
}
