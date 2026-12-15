#ifndef LEARNING_C_STATS_H
#define LEARNING_C_STATS_H

#include <stdbool.h>
#include <stddef.h>

/* Calculate a mean. values points to count readable doubles; result points to
 * writable storage. Return false for NULL pointers, zero count, non-finite
 * inputs, or a non-finite intermediate sum. Leave *result unchanged on failure.
 * The caller owns all storage; this function never allocates or retains it. */
bool stats_mean(const double *values, size_t count, double *result);

/*
    Calculate a minimum. values points to count readable doubles; result points to writable storage.
   Return false for NULL pointers, zero count, or non-finite inputs. Leave *result unchanged on
   failure. The caller owns all storage; this function never allocates
 */
bool stats_min(const double *values, size_t count, double *result);
#endif
