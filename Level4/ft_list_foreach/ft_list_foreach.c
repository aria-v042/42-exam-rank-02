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

/* TEST //
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void print_list(t_list* begin) {
	t_list* now = begin;
	while (now)
	{ 
		printf("%s\n", (char*)now->data);
		now = now->next;
	}
}

void data_to_uppercase(void* data) { char* s = (char*)data; while(*s) *s++ -= 32; }

void data_plus_one(void* data) { char* s = (char*)data; while(*s) *s++ += 1; }

int main()
{
	char content[] = "a";

	t_list* begin = malloc(sizeof(t_list));
	begin->data = strdup(content);
	begin->next = NULL;

	t_list* now = begin;
	for (int i = 0; i < 6; i++)
	{
		t_list* node = malloc(sizeof(t_list));
		*content += 1;
		node->data = strdup(content);
		node->next = NULL;

		now->next = node;
		now = now->next;
	}

	print_list(begin);
	printf("\n");

	ft_list_foreach(begin, data_plus_one);

	print_list(begin);
	printf("\n");
}
// TEST */
