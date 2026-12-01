
int	ft_atoi_base(const char *str, int str_base)
{
	int i;
	int sign = 1;
	int result = 0;
	int digit = 0;

	i = 0;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i])
	{
		if (str[i] >= '0' && srt[i] <= 9)
			digit = str[i] - '0';
		else if (str[i] >= 'a' && str[i] <= 'f')
			digit = str[i] - 'a' + 10;
		else if (str[i] >= 'A' && str[i] <= 'F')
			digit = str[i] - 'A' + 10;
		else
			break;

		if (digit >= str_base)
			break;

		result = (result * str_base) + digit;
	}
	return (result * sign)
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
