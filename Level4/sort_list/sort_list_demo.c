/* ---------
 * sort_list
 * ---------
 * Iterate through the list while there's a next node. Use given cmp
 * function to compare the current node's data with the next node's
 * data. If out of order, swap their data and reset node to the
 * beginning of the list to do another pass. Else (if correct), advance
 * to the next node. The list is sorted when the loop completes a full
 * pass without finding unsorted data.
 */
#include "list.h" // include list.h file but DO NOT submit it!!

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	t_list *node; // current node
	int temp; // temporarily save data for swap
	
	node = lst; // start at beginning
	while (node->next) // loop while there's a next node (NULL is end)
	{
		// compare current node's data with next node's data
		if (cmp(node->data, node->next->data) == 0) // if out of order
		{
			// swap current node's data with next node's data
			temp = node->data;
			node->data = node->next->data;
			node->next->data = temp;

			// reset to the beginning to do another pass
			node = lst;
		}
		else // if data's in the right order, update to next node
		{
			node = node->next;
		}
	}
	return (lst); // return lst's original address
}
