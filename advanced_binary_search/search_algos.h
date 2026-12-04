#ifndef SEARCH_ALGOS_H
#define SEARCH_ALGOS_H

#include <stddef.h>

void print_subarray(int *array, size_t left, size_t right);
int advanced_binary_recursive(int *array, size_t left, size_t right,
			      int value);
int advanced_binary(int *array, size_t size, int value);

#endif /* SEARCH_ALGOS_H */
