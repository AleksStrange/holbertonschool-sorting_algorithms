#include "sort.h"

/**
 * selection_sort - Sorts an array of integers
 * in ascending order using the Selection sort algorithm
 * @array: A pointer to the first element of the array
 * @size: Size of the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i;
	size_t j;
	size_t min_indx;
	int temp;

	if (array == NULL || size < 2)
		return;
	for (i = 0; i < size - 1; i++)
	{
		min_indx = i;
		for (j = i + 1; j < size; j++)
		{
			if (array[j] < array[min_indx])
				min_indx = j;
		}
		if (min_indx != i)
		{
			temp = array[i];
			array[i] = array[min_indx];
			array[min_indx] = temp;
			print_array(array, size);
		}
	}
}
