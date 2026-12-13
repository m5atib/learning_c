#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

int main(void) {
    int age = 25;
    double price = 19.95;
    char grade = 'A';
    bool learning = true;
    const int days_per_week = 7;
    printf("Age: %d | Price: %.2f | Grade: %c\n", age, price, grade);
    printf("Learning: %s | Days: %d\n", learning ? "yes" : "no", days_per_week);
    printf("Integer division: %d | Floating division: %.2f\n", 7 / 2, 7.0 / 2.0);
    // sizeof returns size_t, so print it with %zu. Sizes depend on the platform.
    printf("int: %zu bytes | double: %zu bytes\n", sizeof(int), sizeof(double));
    return 0;
}
