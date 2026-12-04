/*
 * paramsum
 *
 * > Use putnbr() to print argument count excluding the program name (ac - 1)
 * > Cast "av" to (void) to "ignore" it and avoid compiler warnings
 */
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
	// print argument count (excluding program name)
	putnbr(ac - 1);
	write(1, "\n", 1);
	(void) av; // cast "av" to void to "ignore" it
	return (0);
}
