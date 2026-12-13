# C17 quick reference

## Smallest useful program

```c
#include <stdio.h>

int main(void) {
    puts("Hello!");
    return 0;
}
```

## Types and output

| Type | Example | printf format |
| --- | --- | --- |
| int | `int count = 3;` | `%d` |
| unsigned int | `unsigned int flags = 1U;` | `%u` |
| long | `long total = 100L;` | `%ld` |
| double | `double price = 2.5;` | `%f` or `%.2f` |
| char | `char letter = 'A';` | `%c` |
| C string | `char name[] = "Ada";` | `%s` |
| size_t | `size_t length = sizeof name;` | `%zu` |
| Object pointer | `int *p = &count;` | `%p`, cast the argument to `(void *)p` |

Use stdbool.h for bool/true/false, stddef.h for size_t and NULL, limits.h for integer limits, and stdint.h/inttypes.h for fixed-width integers and their print macros.

## Control flow

```c
if (score >= 60) { /* pass */ } else { /* retry */ }
for (size_t i = 0; i < count; i++) { /* values[i] */ }
while (remaining > 0) { remaining--; }
```

`=` assigns; `==` compares. `%` is integer remainder. `&&`, `||`, `!` are logical operators. `&`, `|`, `^`, `~`, `<<`, `>>` operate on bits. `break` exits the current loop/switch; `continue` starts the next loop iteration.

## Functions, arrays, and pointers

```c
int add(int left, int right);      /* declaration */
int add(int left, int right) {     /* definition; use small enough inputs */
    return left + right;
}

int values[] = {10, 20, 30};
size_t count = sizeof values / sizeof values[0]; /* actual array only */
int *pointer = &values[0];
*pointer = 42;
```

Pass a pointer and a length when a function works on an array. Use const for read-only access, such as `const int *values`. Returning the address of a local object leaves the caller with an invalid pointer.

## Strings

```c
char name[4] = "Ada"; /* 'A', 'd', 'a', '\0' */
```

string.h: strlen finds length, strcmp compares content, memcpy copies a known number of nonoverlapping bytes, and memmove permits overlap. These functions require valid storage and correct lengths. Use snprintf with a capacity and check its return value for truncated output. Use fgets plus validated conversion for input; see lesson 03.

## Resources

stdlib.h: malloc/calloc/realloc/free, strtol, qsort. Check allocation failure, check size multiplication, use a temporary for realloc, and free each owned allocation exactly once. The memory from malloc is uninitialized.

stdio.h: FILE, fopen/fclose, fgets/fputs, fprintf, printf. Check open/read/write/close results. Read in a loop driven by the read operation, not by feof before reading.

assert.h: assert is useful for tests and programmer invariants, but is removable with NDEBUG. Validate external input with explicit runtime checks.
