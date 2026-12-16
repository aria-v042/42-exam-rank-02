#include <unistd.h>

int main(int ac, char **av)
{
	int i;		// av[i]
	int j;		// av[i][j]

	if (ac == 1)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 1;			// start in 1st arg
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			while (av[i][j] && av[i][j] <= ' ')
			{
				write(1, &av[i][j], 1);
				j++;
			}
			if (av[i][j] > ' ')
			{
				if (av[i][j] >= 'a' && av[i][j] <= 'z')
					av[i][j] -= 32;
				write(1, &av[i][j], 1);
				j++;
			}
			while (av[i][j] > ' ')
			{
				if (av[i][j] >= 'A' && av[i][j] <= 'Z')
					av[i][j] += 32;
				write(1, &av[i][j], 1);
				j++;
			}
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
