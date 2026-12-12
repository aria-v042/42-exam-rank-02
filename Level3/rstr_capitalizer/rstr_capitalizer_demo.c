/*
 * rstr_capitalizer
 *
 * > Iterate each argument
 * -> For each argument, iterate each character
 * --> Check if current character is the last character of a word
 * --> If it's the last character: if lowercase, convert to uppercase
 * --> If not: if uppercase, convert to lowercase
 * --> Write the character
 * -> Newline after each argument
 */
#include <unistd.h>
int main(int ac, char **av)
{
	int i; // iterate the list of arguments -> av[i]
	int j; // iterate the characters in current arg -> av[i][j]
	int is_last; // "1" if char is the last char in a word, "0" if not

	if (ac == 1) // if no args (except program name)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 1; // start in 1st arg (after program name)
	while (av[i])
	{
		j = 0; // always reset position to 0 for each arg
		while (av[i][j])
		{
			// if char in the next position (j+1) is still a word char
			if (av[i][j + 1] > ' ');
			{
				is_last = 0; // we're NOT at the last char of this word
			}
			else
			{
				is_last = 1; // else, this is the last char in the word
			}

			if (is_last)
			{ // if last char in a word:
				if (av[i][j] >= 'a' && av[i][j] <= 'z')
					av[i][j] -= 32; // capitalize if lowercase letter
			}
			else
			{ // if not last char:
				if (av[i][j] >= 'A' & av[i][j] <= 'Z')
					av[i][j] += 32; // convert to lower if uppercase
			}
			write (1, &av[i][j], 1); // write the character
			j++; // move to next character
		}
		write(1, "\n", 1); // always write newline after each arg
		i++; // move to next arg
	}
	return (0);
}
