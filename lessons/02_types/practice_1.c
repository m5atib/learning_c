#include <stdbool.h>
#include <stdio.h>

int main(void) {
    // Write your printing commands here.

    int score = 10;
    score = score + 5; // 15
    score += 5;        // 20
    score -= 2;        // 18
    printf("%d , Remainder = %d\n", score / 5, score % 5);
    score /= 5;  // 3, rest = 3
    score *= 10; // 30

    printf("%d\n", score);

    int quantity = 3;
    double price = 4.5;
    double total = quantity * price; // 13.5

    printf("Total: $%.2f\n", total);

    // int first = 2 + 3 * 4;    // 14
    // int second = (2 + 3) * 4; // 20

    double result = 7.0 / 2;
    printf("%.1f\n", result);

    bool learning = 0;
    printf("%s\n", learning ? "true" : "false");

    if (learning) {
        printf("%s\n", "true");
    } else {

        printf("%s\n", "false");
    }

    printf("%zu\n", sizeof(int));

    int x = 5;
    x = x + 3; // 8

    double y = x / 3;    // 2 , rem = 2
    printf("%.1f\n", y); // 2.0 // 2.6
    return 0;
}