/*
 * expand_str
 *
 * > Iterate the string
 * >> Skip white spaces
 * >> If we're past the first word, write 3 spaces as separator
 * >> Write each word character by character
 */
#include <unistd.h>
int main(int ac, char **av)
{
	int i;
	int after_first = 0; // Flag if we are past the first word, in order to
						 // print 3 spaces between words


	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		while (av[1][i] == ' ' || av[1][i] == '\t')
		{
			i++; // Skip white spaces until a word
		}
		if (av[1][i] && after_first)
		{
			write(1, "   ", 3); // If we're past the first word, print 3 spaces
								// before writing the next word 
		}
		// Write a word -- stop when space/tab or NULL
		while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
		{
			write(1, &av[1][i], 1);
			i++;
		}
		after_first = 1; // Set flag to 1 after writing the first word
	}
	write(1, "\n", 1);
	return (0);
}
