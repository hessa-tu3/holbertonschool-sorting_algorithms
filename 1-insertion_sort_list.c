
#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list using insertion sort
 * @list: address of the pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node, *next;

	if (list == NULL || *list == NULL)
		return;

	for (node = (*list)->next; node != NULL; node = next)
	{
		next = node->next;

		while (node->prev != NULL && node->prev->n > node->n)
		{
			node->prev->next = node->next;

			if (node->next != NULL)
				node->next->prev = node->prev;

			node->next = node->prev;
			node->prev = node->next->prev;

			node->next->prev = node;

			if (node->prev != NULL)
				node->prev->next = node;
			else
				*list = node;

			print_list(*list);
		}
	}
}
