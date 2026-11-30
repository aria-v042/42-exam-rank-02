#include <unistd.h>

unsigned char	reverse_bits(unsigned char octet)
{
	int	i;
	unsigned char reverse = 0;

	i = 0;
	while (i <= 7)
	{
		reverse = reverse << 1;
		reverse += octet & 1;
		octet = octet >> 1;
		i++;
	}
	return (reverse);
}
