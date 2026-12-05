#include <stdlib.h>

int absolute(int n)
{
	if (n < 0)
		return (-n);
	else
		return (n);
}

int	*ft_range(int start, int end)
{
	int i;
	int len;
	int *range;

	len = absolute(end - start) + 1;
	range = malloc(len * sizeof(int));
	
	i = 0;
	while (i < len)
	{
		if (start < end)
			range[i] = start + i;
		else
			range[i] = start - i;
		i++;
	}
	return (range);
}
/*
// Test: cc -Wall -Wextra -Werror ft_range.c && ./a.out && rm a.out
#include <stdio.h>
void test(int start, int end)
{
	printf("ft_range(%i, %i):\n", start, end);
	int i = 0;
	int len = (start < end) ? (end - start + 1) : (start - end + 1);
	int *range = ft_range(start, end);
	while (i < len)
	{
		if (i == len - 1)
			printf("%i\n\n", range[i]);
		else
			printf("%i, ", range[i]);
		i++;
	}
}
int	main(void)
{
	test(1, 3);
	test(-1, 2);
	test(0, 0);
	test(0, -3);
}
*/
