#include <stdio.h>
#include <string.h>

int main(void) {
    // Capacity is 16 bytes; the text uses 3 bytes plus the '\0' terminator.
    char name[16] = "Ada";
    const char *language = "C"; // Do not try to modify this string literal.
    printf("%s learns %s. Length: %zu, capacity: %zu\n", name, language,
           strlen(name), sizeof name);
    name[0] = 'a';
    printf("Edited name: %s\n", name);
    printf("Matches ada: %s\n", strcmp(name, "ada") == 0 ? "yes" : "no");
    char message[32];
    int written = snprintf(message, sizeof message, "Welcome, %s!", name);
    if (written < 0 || (size_t)written >= sizeof message) {
        fputs("Message did not fit.\n", stderr);
        return 1;
    }
    puts(message);
    return 0;
}
