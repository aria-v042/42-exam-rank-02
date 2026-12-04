/*
 * str_capitalizer
 */
#include <unistd.h>
int main(int ac, char **av)
{
	int i; // iterate the list of arguments -> av[i]
	int j; // iterate the characters of each arg -> av[i][j]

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
			// write while spaces/tabs
			while (av[i][j] == ' ' || av[i][j] == '\t')
			{
				write(1, &av[i][j], 1);
				j++;
			}
			// if not NULL, we're at the first character of a word
			if (av[i][j])
			{
				if (av[i][j] >= 'a' && av[i][j] <= 'z') // if lowercase
					av[i][j] = av[i][j] - 32; // capitalize
				write(1, &av[i][j], 1);
				j++;
			}
			// write word characters until NULL or a space/tab
			while (av[i][j] && av[i][j] != ' ' && av[i][j] != '\t')
			{
				if (av[i][j] >= 'A' && av[i][j] <= 'Z') // if uppercase
					av[i][j] = av[i][j] + 32; // convert to lowercase
				write(1, &av[i][j], 1);
				j++;
			}
		}
		write(1, "\n", 1); // always write newline after each arg
		i++; // move to next arg
	}
	return (0);
}
