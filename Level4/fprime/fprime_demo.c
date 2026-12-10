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
	int n; // number received <- atoi(av[1])
	int factor; // potential factor of "n"

	if (ac != 2) // if not 1 param
	{
		printf("\n");
		return (0);
	}

	n = atoi(av[1]); // get number from av[1]

	if (n == 1) // special case: 1 has no prime factors 
	{
		printf("1"); // print it directly
	}

	factor = 2; // 2 is the first prime number
	
	while (factor <= n) // loop while factor hasn't passed the number
	{
		if (n % factor == 0) // if factor divides number, print it
		{
			printf("%d", factor);

			if (factor != n) // if not last factor,
				printf("*"); // print '*' between factors 

			n = n / factor; // reduce n by its current factor
		}
		else // if current value wasn't a factor, try next value
		{
			factor++; 
		}
	}
	printf("\n");
	return (0);
}
