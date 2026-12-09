/*
 * rev_wstr
 * --------
 * Go to the end of the string. Walk backwards inside the string. Each
 * time you find a word boundary (space), write word from start to end,
 * then write a space if you didn't reach the strings 1st position.
 */
#include <unistd.h>

int main(int ac, char **av)
{
	int i; // av[1][i]
	int start; // word start position
	int end; // word end position

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i]) // reach NULL and re-enter string
	{
		i++;
	}
	i--;

	while (i >= 0) // walk backwards while in string
	{
		end = i;
		while (i >= 0 && av[1][i] != ' ') // save end and find start
		{
			i--;
		}
		start = i + 1;

		write(1, &av[1][start], end - start + 1); // write word
		if (i > 0)
			write(1, " ", 1); // write space between words
		i--;
	}
	write(1, "\n", 1);
	return (0);
}
