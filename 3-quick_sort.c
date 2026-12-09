#include "sort.h"

/**
 * lomuto_partition - Use the Lomuto scheme to partition
 * the elements of an array.
 * @array: A pointer to the first element of the array
 * @size: Size of the array
 * @low: Starting index of the partition
 * @hight: Ending index of the partition
 *
 * Return: The final index of the pivot
 */
int lomuto_partition(int *array, size_t size, int low, int hight)
{
	int pivot;
	int temp;
	int i;
	int j;

	pivot = array[hight];
	i = low - 1;
	for (j = low; j < hight; j++)
	{
		if (array[j] <= pivot)
		{
			i++;
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
		}
	}
	if (i + 1 != hight)
	{
		temp = array[i + 1];
		array[i + 1] = array[hight];
		array[hight] = temp;
		print_array(array, size);
	}
	return (i + 1);
}
/**
 * quick_recur - Recursively sorts the elements of an array
 * using the quicksort algorithm
 * @array: A pointer to the first element of the array
 * @size: Size of the array
 * @low: Starting index of the partition
 * @hight: Ending index of the partition
 */
void quick_recur(int *array, size_t size, int low, int hight)
{
	int pivot_idx;

	if (low < hight)
	{
		pivot_idx = lomuto_partition(array, size, low, hight);
		quick_recur(array, size, low, pivot_idx - 1);
		quick_recur(array, size, pivot_idx + 1, hight);
	}
}
/**
 * quick_sort - Sorts an array of integers
 * in ascending order using the Quick sort algorithm
 * @array: A pointer to the first element of the array
 * @size: Size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_recur(array, size, 0, size - 1);
}
