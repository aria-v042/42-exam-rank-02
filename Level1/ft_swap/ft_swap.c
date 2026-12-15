void ft_swap(int *a, int *b)
{
	int temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/*
// TEST:
#include <stdio.h>

int main()
{
	int a = 2;
	int b = 4;

	printf("original: a = %d, b = %d\n", a, b);
	ft_swap(&a, &b);
	printf("ft_swap:  a = %d, b = %d\n", a, b);
}
*/
