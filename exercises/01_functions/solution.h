#ifndef EXERCISE_FUNCTIONS_H
#define EXERCISE_FUNCTIONS_H

int max_of_two(int left, int right);
/* Precondition: low <= high. Return value constrained to [low, high]. */
int clamp(int value, int low, int high);
/* Precondition: 0 <= n <= 1000. Return 1 + 2 + ... + n; zero for n == 0. */
int sum_to_n(int n);

#endif
