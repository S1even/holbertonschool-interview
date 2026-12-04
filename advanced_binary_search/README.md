# Advanced Binary Search

`int advanced_binary(int *array, size_t size, int value);`

Recursive binary search on a sorted array of integers that returns the
index of the **first** occurrence of `value` (or `-1` if it is absent or
`array` is `NULL`). The subarray being searched is printed at each split.

## Files

* `search_algos.h` - Header file with the prototypes
* `0-advanced_binary.c` - `advanced_binary` and its helper functions
