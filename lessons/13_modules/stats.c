#include "stats.h"
#include <math.h>

bool stats_mean(const double *values, size_t count, double *result) {
    if (values == NULL || result == NULL || count == 0) {
        return false;
    }
    double total = 0.0;
    for (size_t i = 0; i < count; i++) {
        if (!isfinite(values[i])) {
            return false;
        }
        total += values[i];
        if (!isfinite(total)) {
            return false;
        }
    }
    *result = total / (double)count;

    return true;
}

bool stats_min(const double *values, size_t count, double *result) {
    if (values == NULL || count == 0 || result == NULL) {
        return false;
    }

    if (!isfinite(values[0])) {
        return false;
    }
    double min = values[0];

    for (size_t i = 1; i < count; i++) {
        if (!isfinite(values[i])) {
            return false;
        }

        if (values[i] < min) {
            min = values[i];
        }
    }

    *result = min;
    return true;
}
