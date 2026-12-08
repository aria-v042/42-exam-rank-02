#include <stdlib.h>

int absolute(int n) // get absolute value of "n"
{
	if (n < 0) // if "n" is negative
		return (-n); // return -n to get the positive value
	else
		return (n);
}

int	*ft_rrange(int start, int end)
{
	int i; // iterate range of numbers
	int len; // length: how many numbers in the range
	int *range; // array of integers to return

	// Length is the distance from start to end +1
	// get absolute value of distance since length can't be negative
	len = absolute(end - start) + 1;
	// Allocate memory for "len" times the size of an integer
	range = malloc(sizeof(int) * len);
	
	// Get each number in the range
	i = 0;
	while (i < len)
	{
		if (start < end)
		{ // if "start" is smaller than "end"
			range[i] = end - i; // move backwards (reverse)
		}
		else
		{ // if "end" is smaller than "start"
			range[i] = end + i; // move forwards (reverse)
		}
		i++; // go to next position of range[]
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
