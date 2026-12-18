#include "ft_list.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list *node;

	node = begin_list;
	while (node)
	{
		f(node->data);
		node = node->next;
	}
}

// /* TEST //
// // TEST */
// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
// 	t_list **list_ptr = NULL;
// 	char *content = "test";
// 	int len = 3;
//
// 	t_list *node = *list_ptr;
// 	for (int i = 0; i < len; i++)
// 	{
// 		t_list *new = malloc(sizeof(t_list));
//
// 		new->data = &content;
// 		new->next = NULL;
// 		if (!node)
// 			node = new;
// 		else
// 		{
// 			node->next = new;
// 			node = new;
// 		}
// 	}
//
// 	node = *list_ptr;
// 	while (node)
// 	{
// 		printf("%s\n", (char *)node->data);
// 		node = node->next;
// 	}
// }
