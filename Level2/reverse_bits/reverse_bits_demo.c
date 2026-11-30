#include <unistd.h>

unsigned char	reverse_bits(unsigned char octet)
{
	int	i;
	unsigned char reverse = 0; // Start as 00000000 and keep adding the
							   // rightmost bit of "octet" to the right of it

	i = 0;
	while (i <= 7) // Stop after 8 bits (i=0 to i=7)
	{
		reverse = reverse << 1; // Shift "rev" 1 bit left --> adds a zero to the right
		reverse += octet & 1; // Add the rightmost bit of "octet" to "reverse"
		octet = octet >> 1; // Advance to next bit of "octet"
		i++;
	}
	return (reverse);
}
