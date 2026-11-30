int	max(int* tab, unsigned int len)
{
	unsigned int i;	// Declare as "unsigned int" to match the type of "len"
	int	max = tab[0];	// Initialize max value as the first value of the array

	i = 0;
	while(i < len)	// #todo
	{
		if (tab[i] > max)
		{
			max = tab[i];
		}
		i++;
	}
	return (max);
}

// Tester: cc max.c -o max && ./max
#include <stdio.h>

int	main(void)
{
	int	tab[5] = {0, 1, 3, 42, 5};
	int n = max(tab, 5);
	printf("Test {0,1,3,42,5}: %d\n", n);

	int	tab2[5] = {};
	int n2 = max(tab2, 5);
	printf("Test {}: %d\n", n2);
}
