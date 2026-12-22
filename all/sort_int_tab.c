void sort_int_tab(int *tab, unsigned int size)
{
	unsigned int i; // tab[i], tab[i + 1]

	i = 0;
	while (i + 1 < size)
	{
		if (tab[i] > tab[i + 1])
		{                        
			int tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0;
		}
		else
		{
			i++;
		}
	}
}
