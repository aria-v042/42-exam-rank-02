#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	int n; // atoi(av[1])
	int factor; // potential factor

	if (ac != 2)
	{
		printf("\n");
		return (0);
	}

	n = atoi(av[1]);

	if (n == 1)	// special case
		printf("1");

	factor = 2; // first prime
	while (factor <= n)
	{
		if (n % factor == 0) // is factor
		{
			printf("%d", factor);
			if (factor != n)
				printf("*");
			n = n / factor; // reduce n by factor
		}
		else
		{
			factor++; // try next
		}
	}
	printf("\n");
	return (0);
}
