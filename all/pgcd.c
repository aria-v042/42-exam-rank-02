#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	int	a;
	int	b;
	int temp;

	if (ac != 3)
	{
		printf("\n");
		return (0);
	}

	a = atoi(av[1]);
	b = atoi(av[2]);

	while (a != 0)
	{
		temp = a;
		a = b % a;
		b = temp;
	}
	printf("%d\n", b);
	return (0);
}
