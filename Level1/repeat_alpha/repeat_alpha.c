#include <unistd.h>

int main(int ac, char **av)
{
	int i;		// av[1][i]
	int repeat;	// alphabet position or 1

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		if (av[1][i] >= 'A' && av[1][i] <= 'Z')
			repeat = av[1][i] - 'A' + 1;
		else if (av[1][i] >= 'a' && av[1][i] <= 'z')
			repeat = av[1][i] - 'a' + 1;
		else
			repeat = 1;		// if not a letter

		while (repeat > 0)
		{
			write(1, &av[1][i], 1);
			repeat--;
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
