#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	
	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	
	i = 0;
	while (av[1][i]) // 1: move to end of the string
	{
		i++;
	}
	i--; // jump back into string

	while (i >= 0 && av[1][i] <= ' ') // 2: reach end of word
	{
		i--;
	}

	while (i >= 0 && av[1][i] > ' ') // 3: reach the other side
	{
		i--;
	}
	i++; // jump back into word

	while (av[1][i] > ' ') // 4: write word
	{
		write(1, &av[1][i], 1)
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
