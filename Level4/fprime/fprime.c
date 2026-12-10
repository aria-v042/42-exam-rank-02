/*
 * fprime
 * ------
 * Get number from arg using atoi(). If n is 1, print directly.
 * Start trying factors from 2 (the first prime number). If value is
 * factor of n (divides it), print it and reduce n by dividing it by
 * the factor. Print a '*' unless this is the last factor. If value is
 * not a factor, try the next value. Stop when the value of factor has
 * passed beyond n. If number of params is not 1, display newline.
 */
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
