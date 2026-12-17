#include "sort.h"

/**
 * swap_values - swaps two values in an array and prints it
 * @array: array to modify
 * @left: first index
 * @right: second index
 * @size: size of the array
 */
static void swap_values(int *array, size_t left, size_t right, size_t size)
{
	int temp;

	if (array[left] == array[right])
		return;

	temp = array[left];
	array[left] = array[right];
	array[right] = temp;

	print_array(array, size);
}

/**
 * lomuto_partition - partitions an array using the Lomuto scheme
 * @array: array to partition
 * @low: first index of the partition
 * @high: last index of the partition
 * @size: size of the entire array
 *
 * Return: final position of the pivot
 */
static size_t lomuto_partition(int *array, size_t low,
			       size_t high, size_t size)
{
	size_t i, j;
	int pivot;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
				swap_values(array, i, j, size);
			i++;
		}
	}

	if (i != high)
		swap_values(array, i, high, size);

	return (i);
}

/**
 * quick_sort_recursive - sorts an array recursively
 * @array: array to sort
 * @low: first index
 * @high: last index
 * @size: size of the entire array
 */
static void quick_sort_recursive(int *array, size_t low,
				 size_t high, size_t size)
{
	size_t pivot_index;

	if (low < high)
	{
		pivot_index = lomuto_partition(array, low, high, size);

		if (pivot_index > low)
			quick_sort_recursive(array, low, pivot_index - 1, size);

		if (pivot_index < high)
			quick_sort_recursive(array, pivot_index + 1, high, size);
	}
}

/**
 * quick_sort - sorts an array of integers using quick sort
 * @array: array to sort
 * @size: size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, size - 1, size);
}
