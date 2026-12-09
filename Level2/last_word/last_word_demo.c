#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	
	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	
	i = 0; // 1: move to string's very end (NULL)
	while (av[1][i])
	{
		i++;
	}
	i--; // jump back inside

	// 2: move back whitespaces, reach end of last word
	while (i >= 0 && av[1][i] <= ' ')
	{
		i--;
	}

	// 3: move back while in word, reach the other side
	while (i >= 0 && av[1][i] > ' ')
	{
		i--;
	}
	i++; // jump back into word

	// 4: write the last word
	while (av[1][i] > ' ')
	{
		write(1, &av[1][i], 1)
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
