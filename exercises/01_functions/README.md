# 01 · Functions

Read [solution.h](solution.h) and implement the TODOs in [solution.c](solution.c).

1. `max_of_two`: return the larger int. Equal values return that value. Compare values without subtracting, since subtraction could overflow at integer extremes.
2. `clamp`: return low if value is below low, high if it is above high, and value otherwise. The caller guarantees low <= high.
3. `sum_to_n`: add integers 1 through n with a loop. The caller supplies n in 0–1000; n == 0 returns 0. The largest result is 500500, which fits in int on this Mac.

From the workspace root:

```sh
make exercise-test
```

The starter fails several checks. Work on one function at a time. Read [test.c](test.c) to understand the inputs. Add your own negative interval clamp test after the suite passes.

Ready when: all checks pass, you can explain each branch, and no function prints anything to produce its result.
