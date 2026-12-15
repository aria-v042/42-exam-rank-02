/* ----------
 * first_word
 * ----------
 * Write a program that takes a string and displays its first word, 
 * followed by a newline. A word is a section of string delimited by 
 * spaces/tabs or by the start/end of the string. If the number of 
 * parameters is not 1, or if there are no words, simply display a 
 * newline.
 */
#include <unistd.h>

int	main(int ac, char **av)
{
	int i;

	if (ac != 2)	// if not 1 param
	{
		write(1, "\n", 1);
		return (0);
	}

	// skip leading white spaces to reach 1st word or end of string
	i = 0;
	while (av[1][i] && av[1][i] <= ' ')
	{
		i++;
	}

	// write each character that belongs to the word
	while (av[1][i] > ' ')
	{
		write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);	// always write a newline at the end
	return (0);
}
