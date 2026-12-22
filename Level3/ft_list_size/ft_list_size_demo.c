/*
 * ft_list_size
 *
 * Same logic as ft_strlen, but with a linked list.
 *
 */
#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int		size; // list size counter
	t_list	*node; // current node (a pointer, like in strings)

	size = 0; // start count at 0
	node = begin_list; // start at first node
	while (node) // stop when node is NULL (end of list)
	{
		size++; // count +1 element
		node = node->next; // move to next node (or NULL if last)
	}
	return (size); // return list size
}
