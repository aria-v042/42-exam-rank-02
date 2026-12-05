#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	int	a;
	int	b;
	int temp;

	if (ac != 3) // if params not 2, newline and return
	{
		printf("\n");
		return (0);
	}
	// Convert args to int using atoi()
	a = atoi(av[1]);
	b = atoi(av[2]);
	while (a != 0) // Euclid's algorithm:
	{
		temp = a;
		a = b % a; // when "a", the remainder of b/a, is 0 ...
		b = temp; // ... "b" will be the Greatest Common Divisor
	}
	// print "b" (which is now the GCD) and a newline
	printf("%d\n", b);
	return (0);
}
