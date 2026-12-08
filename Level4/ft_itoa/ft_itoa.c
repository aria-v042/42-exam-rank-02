/*
 * ft_itoa
 * -------
 * Copy number to "long" type variable. Count number's digits
 * (including sign). Allocate memory for digits + '\0'. Including '\0',
 * fill string from the end using n%10 and n/10. Handle 0 specially.
 * If negative, place '-' at the beginning and convert to positive.
 */
#include <stdlib.h>

int ft_numlen(long n)
{
	int len;

	if (n > 0)
		len = 0;
	else
		len = 1;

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

	int i = ft_numlen(n);
	char *str = malloc(i + 1);

	str[i] = '\0';
	i--;

	if (n == 0) 
	{
		str[i] = '0';
		return (str);
	}
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	while (n)
	{   
		str[i] = '0' + (n % 10);
		n = n / 10;
		i--;
	}
	return (str);
}
/*
// TEST:
#include <stdio.h>
int main(int ac, char **av)
{
	if (ac > 1)
	{
		int i = 1;
		while (av[i])
		{
			int n = atoi(av[i]);
			char* str = ft_itoa(n);
			printf("ft_itoa(%d) -> \"%s\"\n", n, str);
			free(str);
			i++;
		}
	}
	else
	{
		printf("\n");
	}
	return (0);
}
*/
