int	max(int* tab, unsigned int len)
{
	unsigned int i; // Declare as "unsigned int" to match the type of "len"
	int	max; // To store the max value

	max = tab[0]; // Initialize max value as the first value of the array
	i = 0;
	while(i < len) // Iterate array (tab[])
	{
		if (tab[i] > max) // If value of tab[i] is larger than "max"...
		{
			max = tab[i]; // ...update "max"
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
	int max1 = max(tab, 5);
	printf("Test {0,1,3,42,5}: %d\n", max1);

	int	tab2[5] = {};
	int max2 = max(tab2, 5);
	printf("Test {}: %d\n", max2);
}
