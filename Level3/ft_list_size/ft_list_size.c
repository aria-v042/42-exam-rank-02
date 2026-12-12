typedef struct s_list
{
	struct s_list	*next;
	void			*data;
}	t_list;

int	ft_list_size(t_list *begin_list)
{
	int		size = 0;
	t_list	*node = begin_list;

	while (node)
	{
		size++;
		node = node->next;
	}
	return (size);
}
