#include <unistd.h>

int main(int ac, char **av)
{
	int i;			// last[i]
	int last;		// av[ac - 1]

	if (ac < 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	last = av[ac - 1];

	i = 0;
	while (last[i])
	{
		write(1, &last[i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}

