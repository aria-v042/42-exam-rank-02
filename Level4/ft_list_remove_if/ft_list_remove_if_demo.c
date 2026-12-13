/* -----------------
 * ft_list_remove_if
 * -----------------
 * Iterate the list using a pointer to the current node (instead of
 * using the node directly). For each node, use the given "cmp"
 * function to compare the referenced node's data with the given
 * "data_ref". If they match, remove the referenced node by updating
 * the pointer reference to the next node. If they don't match, move
 * along in the list by updating the pointer itself to the address of
 * the node's "next".
 */
#include <stdlib.h>
#include "ft_list.h" // provided by the exam, do NOT submit it!!!

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	**node_ptr; // points to the current node -> *node_ptr is the node
	t_list	*temp;

	node_ptr = begin_list; // start at the beginning

	while (*node_ptr) // loop until node_ptr points to NULL node (end)
	{
		// use given function to compare this node's data with data_ref
		if (cmp((*node_ptr)->data, data_ref) == 0)
		{
			temp = *node_ptr; // save node temporarily

			// remove node by updating it to the next one
			*node_ptr = (*node_ptr)->next; 

			free(temp); // free memory used by the removed node
		}
		else // if no match, advance to the next node:
		{	// move pointer to address of current node's "next" field
			node_ptr = &(*node_ptr)->next;
		}
	}
}
