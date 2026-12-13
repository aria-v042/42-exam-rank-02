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

int is_prime(int n)
{
	int divisor;

	if (n < 2)
	{
		return (0);
	}
	divisor = 2;
	while (divisor < n)
	{
		if (n % divisor == 0)
			return (0);
		divisor++;
	}
	return (1);
}

int main(int ac, char **av)
{
	int n;
	int sum;

	if (ac != 2)
	{
		write(1, "0\n", 2);
		return (0);
	}
 
	sum = 0;
	n = ft_atoi(av[1]);
	while (n >= 2)
	{
		if (is_prime(n))
		{
			sum += n;
		}
		n--;
	}
	putnbr(sum);
	write(1, "\n", 1);
	return (0);
}
