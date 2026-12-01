#include <unistd.h>

int	main(int ac, char **av)
{
	int	i = 0;
	int	j = 0;

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	// Iterate through the second string (with j++)
	// in search of each character in the first string (av[1][i]):
	// --> If current char (av[1][i]) is found, move to the next (with i++)
	// --> Stop when you reach the end of either of the strings
	while (av[1][i] && av[2][j])
	{
		if (av[1][i] == av[2][j]) 
		{
			i++;
		}
		j++;
	}
	// If we reached the end of the 1st string, aka the '\0' character,
	// then we found all of its characters
	if (av[1][i] == '\0')
	{
		i = 0; // reset "i" back to the 1st character
		while (av[1][i]) // print each char of the 1st argument
		{
			write(1, &av[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
