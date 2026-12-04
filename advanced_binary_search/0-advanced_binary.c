#include <stdio.h>
#include "search_algos.h"

/**
 * print_subarray - Prints the subarray currently being searched
 * @array: Pointer to the first element of the full array
 * @left: Index of the first element of the subarray
 * @right: Index of the last element of the subarray
 */
void print_subarray(int *array, size_t left, size_t right)
{
	size_t i;

	printf("Searching in array: ");
	for (i = left; i <= right; i++)
		printf("%d%s", array[i], i < right ? ", " : "\n");
}

/**
 * advanced_binary_recursive - Recursively searches for the first
 * occurrence of a value in a sorted subarray
 * @array: Pointer to the first element of the full array
 * @left: Index of the first element of the subarray
 * @right: Index of the last element of the subarray
 * @value: Value to search for
 *
 * Return: Index of the first occurrence of value, or -1 if not found
 */
int advanced_binary_recursive(int *array, size_t left, size_t right,
			      int value)
{
	size_t mid;

	print_subarray(array, left, right);
	mid = left + (right - left) / 2;
	if (array[mid] == value && (mid == left || array[mid - 1] != value))
		return ((int)mid);
	if (left == right)
		return (-1);
	if (array[mid] >= value)
		return (advanced_binary_recursive(array, left, mid, value));
	return (advanced_binary_recursive(array, mid + 1, right, value));
}

/**
 * advanced_binary - Searches for a value in a sorted array of integers
 * and returns the index of its first occurrence
 * @array: Pointer to the first element of the array to search in
 * @size: Number of elements in array
 * @value: Value to search for
 *
 * Return: Index of the first occurrence of value,
 * or -1 if value is not present or array is NULL
 */
int advanced_binary(int *array, size_t size, int value)
{
	if (array == NULL || size == 0)
		return (-1);
	return (advanced_binary_recursive(array, 0, size - 1, value));
}
