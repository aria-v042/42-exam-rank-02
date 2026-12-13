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

// A prime number is a number divisible only by 1 and itself!
// To check if a number is prime, divide it by all numbers between 2 and
// itself --> if any number divides it with remainder zero --> its NOT a prime
int is_prime(int n)
{
	int divisor;

	if (n < 2) // primes start at 2 (0 and 1 are not prime) --> return 0
	{
		return (0);
	}

	divisor = 2; // start at 2 since all numbers divide by 1
	while (divisor < n) // try to divide "n" by all numbers up to itself
	{
		if (n % divisor == 0) // if "n" is divisible by a number (remainder is 0)
			return (0); // then it's not a prime --> return 0
		divisor++;
	}
	return (1); // If "n" couldn't be divided by any number except 1 and itself,
	            // then it IS a prime --> return 1
}

int main(int ac, char **av)
{
	int n; // number that is received as an argument (after converting to int)
	int sum; // holds the sum that will be calculated

	if (ac != 2) // if not 1 argument
	{
		write(1, "0\n", 2); // display "0\n" (2 bytes)
		return (0);
	}
 
	sum = 0; // sum starts at 0
	n = ft_atoi(av[1]); // use ft_atoi to convert the argument to an int

	// Go through all numbers counting down from "n"
	// and add the ones that are primes to the "sum"


	// Look for all primes between "n" down to 2 (the first prime)
	// Every time you find a prime, add it to "sum"
	while (n >= 2)
	{
		if (is_prime(n)) // if current number is prime
		{
			sum += n; // add to the current value of "sum"
		}
		n--; // go to next number (counting down)
	}
	putnbr(sum); // use putnbr to print the "sum"
	write(1, "\n", 1); // display newline
	return (0);
}
