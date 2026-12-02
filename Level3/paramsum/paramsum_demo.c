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

int	main(int ac, char **av)
{
	// print argument count not including the program name
	putnbr(ac - 1);
	write(1, "\n", 1);
	(void) av; // cast "av" to void to "ignore" it
	return (0);
}
