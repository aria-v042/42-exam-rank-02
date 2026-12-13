/* ------------
 * sort_int_tab
 * ------------
 * Iterate array while there's a next position. Compare each element with the
 * next: if the current element is larger, swap them and go back to the
 * beginning; otherwise, keep iterating. The array is sorted when the
 * loop reaches the end without finding elements out of order.
 */

void sort_int_tab(int *tab, unsigned int size)
{
	unsigned int i; // tab[i], tab[i + 1] --> i is current, i+1 is next
	int tmp; // temporarily save element for swap

	i = 0;
	while (i + 1 < size) // iterate array until next position is outside
	{
		// compare current element with the next:
		if (tab[i] > tab[i + 1]) // >>> if they're out of order, swap them
		{                        
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0; // reset back to 0 to do another pass -> the array is
				   // only sorted when a full pass finds nothing out of order
		}
		else // >>> if they're in the correct order, keep advancing
		{
			i++;
		}
	} // when the loop exits, the array is sorted
}
