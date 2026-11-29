#include <unistd.h>

int	main(int ac, char **av)
{
	int	i = 0; // Iterate the first string --> av[1][i]
	int j = 0; // Iterate the second string -> av[2][j]
	int	ascii[256] = {0}; // Array for each position of the ascii table, initializing
						  // each index with 0 (no character was written yet)
	int position = 0; // Position of the character in the ascii table --> (int)av[1][i]

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}

	// Iterate the first string with [i]
	while (av[1][i])
	{
		position = (int) av[1][i]; // Get the position of the current character in the ascii table

		if (ascii[position] == 0) // Check if the character has been written yet
		{
			write(1, &av[1][i], 1);
			ascii[position] = 1; // Mark the character as having been written already
		}
		i++;
	}

	// Iterate the second string with [j]
	while (av[2][j])
	{
		position = (int) av[2][j];

		if (ascii[position] == 0)
		{
			write(1, &av[2][j], 1);
			ascii[position] = 1;
		}
		j++;
	}
	write(1, "\n", 1);
	return (0);
}
// ./union "rien" "cette phrase ne cache rien"
// (int)'r' --> 114
