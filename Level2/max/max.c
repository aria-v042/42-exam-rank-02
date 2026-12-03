int	max(int* tab, unsigned int len)
{
	unsigned int i;
	int max = tab[0];

	i = 0;
	while(i < len)
	{
		if (tab[i] > max)
		{
			max = tab[i];
		}
		i++;
	}
	return (max);
}
/*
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
*/
