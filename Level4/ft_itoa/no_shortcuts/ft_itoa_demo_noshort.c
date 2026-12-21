/*
 * ft_itoa
 * -------
 * Copy number to "long" type variable. Count number's digits
 * (including sign). Allocate memory for digits + '\0'. Including '\0',
 * fill string from the end using n%10 and n/10. Handle 0 specially.
 * If negative, place '-' at the beginning and convert to positive.
 */
#include <stdlib.h>

int count_digits(long n)
{
	int len;

	if (n > 0) // if positive, start from 0
		len = 0;
	else // if negative or 0, start from 1
		len = 1; // -> count the '-' sign if n is negative,
				 // -> return 1 if n is 0 and never enters while loop

	while (n) // while there are digits in the number
	{
		len++; // count +1 length
		n = n / 10; // remove the digit to the right
	}
	return (len);
}

char *ft_itoa(int nbr)
{
	long n = nbr; // copy number to long variable, for being able to
				  // convert largest negative int to positive

	int i = count_digits(n); // "i" starts at the end = the number's length
	char *str = malloc(i + 1); // allocate memory for digits + '\0'

	str[i] = '\0'; // put '\0' at the end
	i--; // move left

	if (n == 0) // special case: 0
	{
		str[i] = '0'; // put '0' in str[i]
		return (str); // and return str
	}
	if (n < 0) // if negative
	{
		str[0] = '-'; // put '-' at the start of the str
		n = -n; // convert to positive
	}
	while (n) // while there are still digits in the number
	{   
		str[i] = '0' + (n % 10); // convert units digit and put in str[i]
		n = n / 10; // remove units digit 
		i--; // move index to the left
	}
	return (str);
}
/* TEST //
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
// TEST */
