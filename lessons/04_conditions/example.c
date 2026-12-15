#include <stdbool.h>
#include <stdio.h>

int main(void) {
    int score = 82;
    bool submitted = true;
    if (!submitted) {
        puts("Missing submission");
    } else if (score >= 90) {
        puts("Excellent");
    } else if (score >= 60) {
        puts("Passed");
    } else {
        puts("Try again");
    }
    char operation = '+';
    switch (operation) {
    case '+':
        printf("3 + 4 = %d\n", 3 + 4);
        break;
    case '-':
        printf("3 - 4 = %d\n", 3 - 4);
        break;
    default:
        puts("Unknown operation");
        break;
    }

    int x = 15;

    int d = 4;

    printf("%d %% %d = %d\n", x, d, x % d);

    int year = 2000;

    bool isLeapYear = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    printf("is %d a leap year: %s\n", year, isLeapYear ? "Yes" : "No");
    return 0;
}
