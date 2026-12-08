/*
 * rev_wstr
 *
 */
#include <unistd.h>

int ft_strlen(char* str)
{
	int i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int main(int ac, char** av)
{
	int i;
	int len;
	int start;
	int end;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	len = ft_strlen(av[1]);
	i = len - 1;
	while (i >= 0)
	{
		end = i;
		while (i >= 0 && av[1][i] != ' ')
		{
			i--;
		}
		start = i + 1;
		write(1, &av[1][start], end - start + 1);
		if (i > 0)
			write(1, " ", 1);
		i--;
	}
	write(1, "\n", 1);
	return (0);
}
