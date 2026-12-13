#ifndef LEARNING_C_TEST_SUPPORT_H
#define LEARNING_C_TEST_SUPPORT_H

#include <stdio.h>

/* Each test main declares `int failures = 0`. Evaluate each check once and
 * continue after a failure, so a learner can see every failing case. */
#define CHECK(condition)                                                        \
    do {                                                                        \
        if (!(condition)) {                                                     \
            fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #condition); \
            failures++;                                                         \
        }                                                                       \
    } while (0)

static inline int test_summary(int failures) {
    if (failures != 0) {
        fprintf(stderr, "%d check(s) failed.\n", failures);
        return 1;
    }
    puts("All checks passed.");
    return 0;
}

#endif
