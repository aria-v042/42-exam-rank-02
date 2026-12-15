/* --------------
 * aff_last_param
 * --------------
 * Write a program that takes strings as arguments, and displays its 
 * last argument followed by a newline. If the number of arguments is 
 * less than 1, the program displays a newline.
 */
#include <unistd.h>

int main(int argc, char **argv)
{
	int i;			// last[i]
	int last;		// av[ac - 1]

	if (ac < 2)			// less than 1 parameter
	{
		write(1, "\n", 1);
		return (0);
	}

	last = av[ac - 1];	// get last parameter

	i = 0;
	while (last[i])
	{
		write(1, &last[i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
