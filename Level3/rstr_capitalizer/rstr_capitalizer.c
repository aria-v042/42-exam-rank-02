/*
 * rstr_capitalizer
 */
#include <unistd.h>
int main(int ac, char **av)
{
	int i;
	int j;
	char next;
	int is_last;

	if (ac == 1)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 1;
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			next = av[i][j + 1];
			if (next && next != ' ' && next != '\t')
				is_last = 0;
			else
				is_last = 1;

			if (is_last)
			{
				if (av[i][j] >= 'a' && av[i][j] <= 'z')
					av[i][j] -= 32;
			}
			else
			{
				if (av[i][j] >= 'A' & av[i][j] <= 'Z')
					av[i][j] += 32;
			}
			write (1, &av[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
