#include <unistd.h>

int main(int ac, char **av)
{
	int i;			// av[i]
	int j;			// av[i][j]
	int is_last;	// 1(YES), 0(NO)

	if (ac == 1)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 1;			// start at arg 1
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j + 1] > ' ')
				is_last = 0;		// if next is word, NOT last
			else
				is_last = 1;		// else, YES last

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
