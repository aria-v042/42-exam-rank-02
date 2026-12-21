/* -------
 * ft_itoa
 * -------
 * Copy number to "long" type variable. Length starts as 1 if the number is
 * negative (to account for the '-' sign) or zero (since it won't be counted as
 * being a digit). Count number's digits. Create a string (char *) and allocate
 * memory for digits + '\0'. If negative, place '-' at the beginning and convert
 * to positive. Place a '\0' at the end. Fill the string from the end using n%10
 * and n/10. 
 */
#include <stdlib.h>

char *ft_itoa(int nbr)
{
	long n = nbr;	// convert to "long" to fit max negative int
	int len = (n <= 0) ? 1 : 0;	// if neg or zero, start len as 1

	long digits = n;	// copy "n" to count its digits
	while (digits)		// count while there's digits left
	{
		len++;					// increase len
		digits = digits / 10;	// remove units digit
	}

	char *str = malloc(len + 1);	// +1 for NULL

	str[len] = '\0';	// NULL at the end
	len--;				// reduce remaining len
	if (n < 0)
	{						// if n is negative
		str[0] = '-';		// write the '-' char at the beginning
		n = -n;				// convert n to positive
	}

	// "do" first, and only check "while (n)" at the end, in order
	// to also cover the case where the number to convert is already 0
	do	
	{	// convert units digit to char and place it at str[len] position
		str[len] = '0' + (n % 10);
		n = n / 10;					// remove units digit
		len--;						// reduce length of what left to convert
	} while (n) // stop when n=0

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
