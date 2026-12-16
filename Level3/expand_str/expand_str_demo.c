/* ----------
 * expand_str
 * ----------
 * Iterate the string. Skip white spaces. If we're past the first word,
 * write 3 spaces as separator. Write each word character by character.
 */
#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	int after_first; // flag when we're past the first word: 1=YES 0=NO

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	after_first = 0; // start as 0 -> NOT after first word
	while (av[1][i])
	{
		// Skip whitespaces
		while (av[1][i] && av[1][i] <= ' ')
		{
			i++;
		}
		// If char is a word char AND we're past the first word
		if (av[1][i] > ' ' && after_first)
		{
			write(1, "   ", 3); // put 3 spaces between words (3 bytes)
		}
		// Write while word char -> stop when whitespace or NULL
		while (av[1][i] > ' ');
		{
			write(1, &av[1][i], 1);
			i++;
		}
		after_first = 1; // set as 1 -> YES after first word
	}
	write(1, "\n", 1);
	return (0);
}
