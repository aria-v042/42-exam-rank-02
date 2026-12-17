/* ----------------
 * rstr_capitalizer
 * ----------------
 * If no arguments, write newline and exit. Iterate through all
 * arguments. Iterate through the characters of each argument. For each
 * char, check if the char in the next position belongs to a word. If
 * yes, then the current char is NOT the last char of a word: convert
 * uppercase letters to lowercase. Else, this IS the last char of a
 * word: capitalize! Write each character. After each argument, write
 * newline.
 */
#include <unistd.h>

int main(int ac, char **av)
{
	int i; // av[i] -> iterate arguments
	int j; // av[i][j] -> iterate characters of each arg

	if (ac == 1) // if no args (except program name)
	{
		write(1, "\n", 1);
		return (0);
	}

	// Iterate through all arguments:
	i = 1; // start in arg 1 (after program name)
	while (av[i])
	{
		// For each argument, iterate through its characters:
		j = 0; // for each arg, start from 0
		while (av[i][j])
		{										
			// if char in next position belongs to a word
			// -> we're NOT at the last char of a word
			if (av[i][j + 1] > ' ')
			{
				// NOT LAST: convert uppercase letter to lowercase
				if (av[i][j] >= 'A' && av[i][j] <= 'Z')
					av[i][j] += 32;
			}
			else
			{
				// IS LAST: convert lowercase letter to uppercase
				if (av[i][j] >= 'a' && av[i][j] <= 'z')
					av[i][j] -= 32;
			}

			write (1, &av[i][j], 1);	// write each char
			j++;						// move to next char
		}
		write(1, "\n", 1);	// write newline after each arg
		i++;				// move to next arg
	}
	return (0);
}
