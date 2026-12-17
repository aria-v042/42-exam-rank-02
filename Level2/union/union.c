#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;					// av[1][i]
	int j;					// av[2][j]
	int	ascii[256] = {0};	// ascii table
	int pos = 0;			// ascii position

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		pos = (int) av[1][i];
		if (ascii[pos] == 0)
		{
			write(1, &av[1][i], 1);
			ascii[pos] = 1;
		}
		i++;
	}
	j = 0;
	while (av[2][j])
	{
		pos = (int) av[2][j];
		if (ascii[pos] == 0)
		{
			write(1, &av[2][j], 1);
			ascii[pos] = 1;
		}
		j++;
	}
	write(1, "\n", 1);
	return (0);
}
