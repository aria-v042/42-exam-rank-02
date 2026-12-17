#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;					// av[1][i]
	int j;					// av[2][j]
	int	ascii[256] = {0};	// ascii table representation: if char has
							// been written, its position is set to 1
	int pos = 0;	// char position in ascii table -> (int)av[1][i]

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])	// iterate through 1st string
	{
		// for each char of the 1st string, search through
		// the 2nd string searching for the same char
		j = 0;
		while (av[2][j])
		{
			
			if (av[1][i] == av[2][j])	// if char is found in 2nd string
			{
				pos = (int)av[1][i];	// get ascii position as an int

				if (ascii[pos] == 0)	// and check if it has not been
				{									 // written already
					write(1, &av[1][i], 1);
					ascii[pos] = 1;			// mark ascii as written
				}
			}
			j++;
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
