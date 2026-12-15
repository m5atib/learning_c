
#include <stdio.h>

void add_five(int *num) {

    if (num == NULL) {
        return;
    }

    *num += 5;
}
int main(void) {

    int score = 10;

    add_five(&score);

    printf("%d\n", score);

    return 0;
}
