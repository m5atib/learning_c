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
