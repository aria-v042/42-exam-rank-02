#include <stdlib.h>

int count_digits(long n)
{
	int len = (n <= 0) ? 1 : 0;

	while (n)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char *ft_itoa(int nbr)
{
	long n = nbr;
	int i = count_digits(n);

	char *str = malloc(i + 1);
	str[i] = '\0';
	i--;

	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	do
	{   
		str[i] = '0' + (n % 10);
		n = n / 10;
		i--;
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
