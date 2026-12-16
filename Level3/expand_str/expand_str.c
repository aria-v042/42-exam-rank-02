#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	int after_first;	// 1(YES) 0(NO)

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	after_first = 0;
	while (av[1][i])
	{
		while (av[1][i] && av[1][i] <= ' ')
		{
			i++;
		}
		if (av[1][i] > ' ' && after_first)
		{
			write(1, "   ", 3);		// 3 bytes
		}
		while (av[1][i] > ' ');
		{
			write(1, &av[1][i], 1);
			i++;
		}
		after_first = 1;
	}
	write(1, "\n", 1);
	return (0);
}
