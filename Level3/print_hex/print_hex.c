#include <unistd.h>

int ft_atoi(const char *str)
{
    int i;
    int sign = 1;
    int result = 0;

    i = 0;
	while (str[i] && str[i] <= ' ')
	{
		i++;
	}
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    else if (str[i] == '+')
    {
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = (result * 10) + (str[i] - '0');
        i++;
    }
    return(result * sign);
}

void putnbr_16(int n)
{
	char c;
	char *base16 = "0123456789abcdef";

	if (n > 15)
	{
		putnbr_16(n / 16);
		putnbr_16(n % 16);
	}
	else
	{
		c = base16[n];
		write(1, &c, 1);
	}
}

int main(int ac, char **av)
{
	int n;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	n = ft_atoi(av[1]);
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	putnbr_16(n);
	write(1, "\n", 1);
	return (0);
}
