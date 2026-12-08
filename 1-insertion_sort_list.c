#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes in a doubly linked list
 * @list: Double pointer to the head of the list
 * @left: Left node to swap
 * @right: Right node to swap
 */
void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	listint_t *before;
	listint_t *after;

	before = left->prev;
	after = right->next;
	if (before != NULL)
		before->next = right;
	else
		*list = right;
	right->prev = before;
	right->next = left;
	left->prev = right;
	left->next = after;
	if (after != NULL)
		after->prev = left;
}
/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node;
	listint_t *prev_node;
	listint_t *next_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	node = (*list)->next;
	while (node != NULL)
	{
		next_node = node->next;
		prev_node = node->prev;
		while (prev_node != NULL && prev_node->n > node->n)
		{
			swap_nodes(list, prev_node, node);
			print_list(*list);
			prev_node = node->prev;
		}
		node = next_node;
	}
}
