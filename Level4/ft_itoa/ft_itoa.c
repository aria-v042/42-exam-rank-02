#include <stdlib.h>

char *ft_itoa(int nbr)
{
	long n = nbr;
	int len = (n <= 0) ? 1 : 0;

	for (long digits = n; digits; digits / 10)
		len++;

	char *str = malloc(len + 1);

	str[len] = '\0';
	len--;
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	do
	{
		str[len] = '0' + (n % 10);
		n = n / 10;
		len--;
	} while (n)

	return (str);
}

/* TEST //
#include <stdio.h>
int main()
{
	char* str = ft_itoa(-420);
	printf("%d: %s\n", n, str);
	return (0);
}
// TEST */
