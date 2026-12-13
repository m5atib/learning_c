#ifndef EXERCISE_ARRAYS_H
#define EXERCISE_ARRAYS_H

#include <stdbool.h>
#include <stddef.h>

/* For nonzero count, values points to count readable ints. NULL is allowed
 * when count is zero. No function may access outside those count elements. */
size_t count_even(const int *values, size_t count);
/* Reverse in place. For nonzero count, values must be writable. */
void reverse_array(int *values, size_t count);
/* Return false for zero count or NULL pointers, leaving *result unchanged.
 * Otherwise return true and store the largest element in *result. */
bool max_value(const int *values, size_t count, int *result);

#endif
