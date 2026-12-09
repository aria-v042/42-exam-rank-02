/*
 * rostring
 * --------
 * Skip white spaces. Get the start of the 1st word and the index where
 * we exit it. Iterate remaining string, printing all characters that
 * belong to a word and then a space as separator. If a 1st word was
 * found, write all of its characters. Newline at the end.
 * If less than 1 param, write a newline.
 */
#include <unistd.h>

int main(int ac, char **av)
{
	int i; // av[1][i]
	int start_1st; // start of 1st word
	int exit_1st; // index after 1st word ends

	if (ac < 2) // if less than 1 param
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i] <= ' ') // skip white spaces
	{
		i++;
	}

	start_1st = i; // get start of the 1st word
	while (av[1][i] > ' ') // skip 1st word chars
	{
		i++;
	}
	exit_1st = i; // get index where we exit the 1st word

	while (av[1][i]) // iterate remaining string
	{
		while (av[1][i] && av[1][i] <= ' ') // skip not NULL whitespaces
		{
			i++;
		}
		
		if (av[1][i]) // if not at the end of the string
		{
			while (av[1][i] > ' ') // write all word chars
			{
				write(1, &av[1][i], 1);
				i++;
			}
			write(1, " ", 1); // write space as separator
		}
	}
	if (exit_1st > start_1st) // if we found a 1st word
	{
		// starting from address of 1st word start, write as many chars
		write(1, &av[1][start_1st], exit_1st - start_1st); // as its length
	}
	write(1, "\n", 1); // newline at the end
	return (0);
}
