#include "solution.h"

int max_of_two(int left, int right) {
    if (left <= right) {
        return right;
    }

    return left;
}

int clamp(int value, int low, int high) {
    if (value < low) {
        return low;
    } else if (value > high) {
        return high;
    }
    return value;
}

int sum_to_n(int n) { return n * (n + 1) / 2; }
