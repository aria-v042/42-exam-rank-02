
int pgcd(int a, int b)
{
	int temp;

	while (a != 0)
	{
		temp = a;
		a = b % a;
		b = temp;
	}
	return (b);
}

unsigned int	lcm(unsigned int a, unsigned int b)
{
	if (a == 0 || b == 0)
		return (0);
	else
		return ((a * b) / pgcd(a, b));
}

/*
// TEST:
#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	if (ac == 3)
	{
		unsigned int a = atoi(av[1]);
		unsigned int b = atoi(av[2]);
		printf("lcm(%u, %u) = %u\n", a, b, lcm(a, b));
	}
	return (0);
}
*/
