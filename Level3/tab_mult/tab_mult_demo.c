#include <unistd.h>

void putnbr(int n)
{
	char c;

	if (n > 9)
	{
		putnbr(n / 10);
		putnbr(n % 10);
	}
	else
	{
		c = '0' + n;
		write(1, &c, 1);
	}
}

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

int main(int ac, char **av)
{
	int n; // get number as int from parameter -> ft_atoi(av[1])
	int mult; // multiplier (1..9)

	if (ac == 1) // no parameters (only program name)
	{
		write(1, "\n", 1);
		return (0);
	}

	n = ft_atoi(av[1]); // get arg as integer

	mult = 1;
	while (mult <= 9) // multiply number by 1 through 9
	{
		putnbr(mult);
		write(1, " x ", 3); // write symbols w spaces (3 chars)
		putnbr(n);
		write(1, " = ", 3);
		putnbr(mult * n); // print result of (n * mult)
		write(1, "\n", 1); // newline at the end
		mult++;
	}
	return (0);
}
