#include <stdio.h>
#include <string.h>

int main(void) {
    char name[32];

    printf("Enter your name: ");

    if (fgets(name, sizeof name, stdin) == NULL) {
        fputs("Could not read input.\n", stderr);
        return 1;
    }

    name[strcspn(name, "\n")] = '\0';

    printf("Hello, %s!\n", name);
    char letters[3] = {'A', 'd', 'a'};
    strlen(letters);
    printf("%s", letters);

    char hello[] = "Hello";

    hello[0] = 'Y';

    hello[2] = '\0';

    printf("%s %zu %zu\n", hello, strlen(hello), sizeof hello);

    char banana[] = "banana";

    size_t i = 0;
    size_t count = 0;
    while (banana[i] != '\0') {
        if (banana[i] == 'a') {
            count++;
        }
        i++;
    }

    printf("%zu \n", count);
    return 0;
}