#include <stdlib.h>

int ft_numlen(long n)
{
	int len = 0;

	if (n <= 0)
	{
		len++;
		n = -n;
	}
	while (nbr > 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char	*ft_itoa(int nbr)
{
	int i;
	int len;
	char *str;
	long n = nbr;

	// get the number's length
	len = ft_numlen(n);

	// allocate memory for a string with the
	// number's length +1 for the NULL terminator
	str = malloc(len + 1)
	
	str[len] = '\0'; // put NULL at the end of the string

	if (n = 0)
	{
		str[0] = 0;
		return (str);
	}
	
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}

	i = len;
	while (n != 0)
	{
		str[i] = '0' + (n % 10);
		n = n / 10;
		i--;
	}
	return (str);
}
