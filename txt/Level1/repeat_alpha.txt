#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	int repeat; // how many times we need to write

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		repeat = 1;   // start as 1
		if (av[1][i] >= 'A' && av[1][i] <= 'Z')
			repeat += av[1][i] - 'A';
		else if (av[1][i] >= 'a' && av[1][i] <= 'z')
			repeat += av[1][i] - 'a';

		while (repeat)
		{
			write(1, &av[1][i], 1);
			repeat--;
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
