/* 
 * repeat_alpha
 */
#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	int letter_position;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		if (av[1][i] >= 'A' && av[1][i] <= 'Z')
		{
			letter_position = av[1][i] - 'A' + 1;
		}
		else if (av[1][i] >= 'a' && av[1][i] <= 'z')
		{
			letter_position = av[1][i] - 'a' + 1;
		}
		else
		{
			letter_position = 1;
		}

		while (letter_position > 0)
		{
			write(1, &av[1][i], 1);
			letter_position--;
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
