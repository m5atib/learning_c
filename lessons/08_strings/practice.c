
#include <stdio.h>
#include <string.h>

int main(void) {

    char name[] = "Ada";
    char message[32];

    size_t written = snprintf(
        message, sizeof message,
        "WelcomeWelcomeWelcomeWelcomeWelcomeWelcomeWelcomeWelcomeWelcomeWelcomeWelcomeWelcome, %s!",
        name);

    if (written < 0 || written >= sizeof message) {
        fputs("Message did not fit.\n", stderr);
        return 1;
    }

    char word[] = "Cat";

    for (size_t i = 0; word[i] != '\0'; i++) {
        printf("word[%zu] = %c\n", i, word[i]);
    }

    size_t length = 0;

    while (word[length] != '\0') {
        length++;
    }

    printf("Length of word: %zu\n", length);

        return 0;
}
