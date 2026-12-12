#include <unistd.h>

unsigned char	reverse_bits(unsigned char octet)
{
	int	i;
	unsigned char res;

	res = 0;
	i = 0;
	while (i <= 7)
	{
		res = (res << 1) + (octet & 1);
		octet = octet >> 1;
		i++;
	}
	return (res);
}
