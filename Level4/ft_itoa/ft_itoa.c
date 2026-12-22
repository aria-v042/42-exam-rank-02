#include <stdlib.h>

char *ft_itoa(int nbr)
{
	long n = nbr;
	int len = (n <= 0) ? 1 : 0;

	long digits = n;
	while (digits)
	{
		len++;
		digits = digits / 10;
	}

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
	} while (n);

	return (str);
}

/* TEST //
#include <stdio.h>
int main()
{
	printf("%s\n", ft_itoa(2026));
	printf("%s\n", ft_itoa(-420));
	printf("%s\n", ft_itoa(0));
}
// TEST */
