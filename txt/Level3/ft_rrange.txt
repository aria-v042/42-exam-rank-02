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
	int i;
	int len;
	int *range;

	len = absolute(end - start) + 1;
	range = malloc(sizeof(int) * len);
	
	i = 0;
	while (i < len)
	{
		if (start < end)
			range[i] = end - i;
		else
			range[i] = end + i;
		i++;
	}
	return (range);
}
