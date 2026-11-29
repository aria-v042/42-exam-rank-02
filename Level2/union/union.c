#include <unistd.h>

int	main(int ac, char **av)
{
	int	i = 0;
	int j = 0;
	int	ascii[256] = {0};
	int position = 0;

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	while (av[1][i])
	{
		position = (int) av[1][i];
		if (ascii[position] == 0)
		{
			write(1, &av[1][i], 1);
			ascii[position] = 1;
		}
		i++;
	}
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
