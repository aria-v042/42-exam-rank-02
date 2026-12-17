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
			pos = (int)av[1][i];	// get ascii position as an int

			if (ascii[pos] == 0)	// and check if it has not been
			{									 // written already
				write(1, &av[1][i], 1);
				ascii[pos] = 1;			// mark ascii as written
			}
		i++;
	}
	j = 0;
	while (av[2][j])	// repeat for 2nd string
	{
			pos = (int)av[2][j];

			if (ascii[pos] == 0)
			{
				write(1, &av[2][j], 1);
				ascii[pos] = 1;
			}
		j++;
	}
	write(1, "\n", 1); // newline at the end
	return (0);
}
// ./union "rien" "cette phrase ne cache rien"
// (int)'r' --> 114
