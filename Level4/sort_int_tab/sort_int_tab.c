/*
 * sort_int_tab
 * ------------
 * Iterate array while there's a next position. Compare each element with the
 * next: if the current element is larger, swap them and go back to the
 * beginning; otherwise, keep iterating. The array is sorted when the
 * loop reaches the end without finding elements out of order.
 */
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
