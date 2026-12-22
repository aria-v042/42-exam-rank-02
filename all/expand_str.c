#include <unistd.h>
int main(int ac, char **av)
{
	int i;
	int after_first = 0;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		while (av[1][i] == ' ' || av[1][i] == '\t')
		{
			i++;
		}
		if (av[1][i] && after_first)
		{
			write(1, "   ", 3);
		}
		while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
		{
			write(1, &av[1][i], 1);
			i++;
		}
		after_first = 1;
	}
	write(1, "\n", 1);
	return (0);
}
