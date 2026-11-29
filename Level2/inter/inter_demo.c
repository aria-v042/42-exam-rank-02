#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;	// av[1] index
	int j;	// av[2] index
	int	ascii[256] = {0};	// Represent each position of the ascii table
							// ...initialize every pos. with 0 (no char written yet)
	int position = 0;	// Pos. of a char in the ASCII table --> (int) av[1][i]

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}

	// Iterate the first string with [i]
	i = 0;
	while (av[1][i])
	{
		// For each character of the 1st string, search through 2nd string [j]
		// ...looking for a common character
		j = 0;
		while (av[2][j])
		{
			// If a character is in both strings,
			// ...check if it has already been displayed
			if (av[1][i] == av[2][j])
			{
				position = (int)av[1][i];
				if (ascii[position] == 0)
				{
					write(1, &av[1][i], 1);
					ascii[position] = 1;
				}
			}
			j++;
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
