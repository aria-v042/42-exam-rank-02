#include <stdlib.h>

char	**ft_split(char *str)
{
	int i; // str[i]
	int w; // split[w]
	int iw; // split[w][iw]
	char **split = malloc(sizeof(char *) * 1000);

	w = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] <= ' ')
		{
			i++; // skip space or lower
		}
		else
		{
			split[w] = malloc(sizeof(char) * 1000);
			iw = 0;
			while (str[i] > ' ') // while word char
			{
				split[w][iw] = str[i]; // copy char
				i++;
				iw++;
			}
			split[w][iw] = '\0';
			w++;
		}
	}
	split[w] = NULL;
	return (split);
}
/*
// TEST:
#include <stdio.h>
int	main(int ac, char **av)
{
	if (ac > 1)
	{
		int i = 1;
		while (av[i])
		{
			char **split = ft_split(av[i]);
			int w = 0;
			while (split[w])
			{
				printf("split[%d] = \"%s\"\n", w, split[w]);
				free(split[w]);
				w++;
			}
			free(split);
			i++;
		}
	}
	else
		printf("\n");
	return (0);
}
*/
