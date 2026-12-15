#include <unistd.h>

int	main(void)
{
	write(1, "aBcDeFgHiJkLmNoPqRsTuVwXyZ\n", 27); // hard coded: 27 chars,
	return (0);									  // including newline
}
