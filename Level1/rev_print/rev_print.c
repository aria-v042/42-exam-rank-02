#include <unistd.h>

int	main(int ac, char **av)
{
	int i;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return(0);
	}

	i = 0;
	while (av[1][i])	// move to end (NULL)
	{
		i++;
	}
	i--;	// jump back in

	while (i >= 0)	// walk back and write while inside
	{
		write(1, &av[1][i], 1);
		i--;
	}
	write(1, "\n", 1);
	return (0);
}
