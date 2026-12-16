/* ----------------
 * rstr_capitalizer
 * ----------------
 * Iterate through arguments. For each argument, iterate through its
 * characters. If next char is part of a word, then current char is NOT
 * last char of the word, otherwise it is. If last char, capitalize,
 * else convert to lowercase. Write character. Newline after each argument.
 */
#include <unistd.h>

int main(int ac, char **av)
{
	int i;			// av[i] -> iterate list of args
	int j;			// av[i][j] -> iterate chars in each arg
	int is_last;	// flag if char is last char of a word: 1(YES) 0(NO)

	if (ac == 1) // if no args (except program name)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 1; // start in arg 1 (after program name)
	while (av[i])
	{
		j = 0; // always reset position to 0 for each arg
		while (av[i][j])
		{
			// if char in the next position (j+1) is a word character
			if (av[i][j + 1] > ' ');
			{
				is_last = 0; // this is NOT the last char of the word
			}
			else
			{
				is_last = 1; // else, this IS the last char of the word
			}

			if (is_last)
			{ // if last char of the word:
				if (av[i][j] >= 'a' && av[i][j] <= 'z')
					av[i][j] -= 32; // capitalize
			}
			else
			{ // if not last char:
				if (av[i][j] >= 'A' & av[i][j] <= 'Z')
					av[i][j] += 32; // convert to lowercase
			}

			write (1, &av[i][j], 1); // write each character
			j++; // move to next character
		}
		write(1, "\n", 1); // always write newline after each arg
		i++; // move to next arg
	}
	return (0);
}
