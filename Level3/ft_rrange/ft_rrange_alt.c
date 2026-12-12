#include <stdlib.h>

int absolute(int n)
{
	if (n < 0)
		return (-n);
	else
		return (n);
}

int	*ft_rrange(int start, int end)
{
	int i;		// range[i]
	int len;
	int *range;

	len = absolute(end - start) + 1;
	range = malloc(sizeof(int) * len);
	
	i = 0;
	while (i < len)
	{
		if (end > start)
			range[i] = end - i;
		else
			range[i] = end + i;
		i++;
	}
	return (range);
}

/*
// Test: cc -Wall -Wextra -Werror ft_rrange.c && ./a.out && rm a.out
#include <stdio.h>
void test(int start, int end)
{
	printf("ft_rrange(%i, %i):\n", start, end);
	int i = 0;
	int len = (start < end) ? (end - start + 1) : (start - end + 1);
	int *range = ft_rrange(start, end);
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
