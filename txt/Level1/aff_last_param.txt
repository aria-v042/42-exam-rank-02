#include <unistd.h>

int main(int ac, char **av)
{
	int i;    // av[ac - 1][i]

	if (ac < 2)
	{
		write(1, "\n", 1);
		return (0);
	}


	i = 0;
	while (av[ac - 1][i])
	{
		write(1, &av[ac - 1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
