#include <unistd.h>

void	print_bits(unsigned char octet) // An octet is 8 bits = 1 byte = 1 char
{
	int	i;	// Index the position of each of the octet's bits
	char c;	// Store the TEXT char ('0' or '1') to write for each position

	i = 7; // Start at the leftmost position of the octet
	while (i >= 0)
	{
		// Shift current bit to the right (octet >> i)
		c = '0' + ((octet >> i) & 1); // "& 1" to get only the rightmost bit
		write(1, &c, 1); 
		i--; // Decrease position: move to next bit to write
	}
}
// Example: octet=86, i=4 --> gets the 5th bit of 86 (010[1]0110)
// --------------------------------------------------------------------
//           86 -> 01010110
//       86 >> 4 = >>>>0101 --> Right shift 4 bits: 5th bit becomes 1st
//            1 -> 00000001 ----> "zero" every bit except the 1st
// (86 >> 4) & 1 = 00000001 = 1 --> Result is the value of the 5th bit
