#include "ft_list.h" // include "ft_list.h" file you must also submit

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list node;

	node = begin_list;
	while (node)
	{
		(*f)(node->data);	// apply function to each node's data
		node = node->next;	// advance to the next node
	}
}
