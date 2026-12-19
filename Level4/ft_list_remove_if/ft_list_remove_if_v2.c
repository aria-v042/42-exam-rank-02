#include <stdlib.h>
#include "ft_list.h"

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list *node;
	t_list *temp;

	while (*begin_list && cmp((*begin_list)->data, data_ref) == 0)
	{
		temp = *begin_list;
		*begin_list = (*begin_list)->next;
		free(temp);
	}
	node = *begin_list;
	while (node->next)
	{
		if (cmp(node->next->data, data_ref) == 0)
		{
			temp = node->next;
			node->next = node->next->next;
			free(temp);
		}
		else
			node = node->next;
	}
}
