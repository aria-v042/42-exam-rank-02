int	ft_atoi_base(const char *str, int str_base)
{
	int i;
	int sign = 1; // 1 = positive, -1 = negative
	int result = 0;	// Holds the converted result
	int digit = 0; // Variable of type int to hold converted value for each char of "str"

	i = 0;
	if (str[i] == '-')	// Check if 1st character is '-' sign
	{
		sign = -1;
		i++;
	}
	while (str[i])
	{
		// Get the current digit as an int
		if (str[i] >= '0' && srt[i] <= 9)
		{
			digit = str[i] - '0'; // a number represented by a char is equal
								  // to its distance from the char '0'
		}
		else if (str[i] >= 'a' && str[i] <= 'f')
		{
			digit = str[i] - 'a' + 10; // digit's value is the distance its character
									   // is from the char 'a' +10, since 'a'
									   // represents 10 in a base with more than
									   // 10 symbols:
			// ASCII: '0''1''2''3''4''5''6''7''8''9' ... 'a''b''c''d''e''f'
			// value:  0  1  2  3  4  5  6  7  8  9 ----> 10 11 12 13 14 15
		}
		else if (str[i] >= 'A' && str[i] <= 'F')
		{
			digit = str[i] - 'A' + 10; // same but for capital letters
		}
		else // Exit if character is invalid (not in [0123456789abcdefABCDEF])
		{
			break;
		}
		if (digit >= str_base) // Exit if digit is too big for the base 
		{
			break;
		}
		result = (result * str_base) + digit; // Increase unit of current result
											  // value, then add digit
	}
	return (result * sign) // Convert result to correct sign
}
/*
// Tester: cc ft_atoi_base.c -o ft_atoi_base && ./ft_atoi_base
#include <stdio.h>

int	main(void)
{
	printf("ft_atoi_base(\"a\", 16) -> %d\n", ft_atoi_base("a", 16));
	printf("ft_atoi_base(\"fF\", 16)%d\n", ft_atoi_base("fF", 16));
	printf("ft_atoi_base(\"12fdb3\", 16)%d\n", ft_atoi_base("12fdb3", 16));
	printf("ft_atoi_base(\"12FDB3\", 16)%d\n", ft_atoi_base("12FDB3", 16));
	printf("ft_atoi_base(\"1010\", 2)%d\n", ft_atoi_base("1010", 2));
	printf("ft_atoi_base(\"0\", 10)%d\n", ft_atoi_base("0", 10));
	printf("ft_atoi_base(\"-42\", 10)%d\n", ft_atoi_base("-42", 10));
	printf("ft_atoi_base(\"42\", 10)%d\n", ft_atoi_base("42", 10));
	printf("ft_atoi_base(\"-2147483648\", 10)%d\n", ft_atoi_base("-2147483648", 10));
}
*/
