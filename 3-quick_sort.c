#include "sort.h"

/**
 * lomuto_partition - Partitions an array using Lomuto scheme
 * @array: Array to sort
 * @size: Size of the array
 * @low: First index
 * @high: Last index
 * Return: Final pivot index
 */
static size_t lomuto_partition(int *array, size_t size,
			      size_t low, size_t high)
{
	size_t i, j;
	int pivot, temp;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high)
	{
		temp = array[i];
		array[i] = array[high];
		array[high] = temp;
		print_array(array, size);
	}

	return (i);
}

/**
 * quick_recursive - Recursively sorts an array
 * @array: Array to sort
 * @size: Size of the array
 * @low: First index
 * @high: Last index
 */
static void quick_recursive(int *array, size_t size,
			    size_t low, size_t high)
{
	size_t pivot;

	if (low >= high)
		return;

	pivot = lomuto_partition(array, size, low, high);

	if (pivot > low)
		quick_recursive(array, size, low, pivot - 1);

	if (pivot < high)
		quick_recursive(array, size, pivot + 1, high);
}

/**
 * quick_sort - Sorts an array using Quick sort
 * @array: Array to sort
 * @size: Size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_recursive(array, size, 0, size - 1);
}
