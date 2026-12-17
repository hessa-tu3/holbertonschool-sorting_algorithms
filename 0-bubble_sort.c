#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * @array: the array to sort
 * @size: number of elements in the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	int tmp, swapped;

	if (array == NULL || size < 2)
		return;

	do {
		swapped = 0;
		for (i = 1; i < size; i++)
		{
			if (array[i - 1] > array[i])
			{
				tmp = array[i - 1];
				array[i - 1] = array[i];
				array[i] = tmp;
				swapped = 1;
				print_array(array, size);
			}
		}
	} while (swapped == 1);
}
