#include <stdlib.h>
#include "ft_list.h"

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	**node_ptr;
	t_list	*temp;

	node_ptr = begin_list;
	while (*node_ptr)
	{
		if (cmp((*node_ptr)->data, data_ref) == 0)
		{
			temp = *node_ptr;
			*node_ptr = (*node_ptr)->next;
			free(temp);
		}
		else
		{
			node_ptr = &(*node_ptr)->next;
		}
	}
}
