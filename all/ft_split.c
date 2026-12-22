#include <stdlib.h>

char **ft_split(char *str)
{
	int i;    // str[i]
	int w;    // words[w]
	int iw;   // words[w][iw]

	char **words words = malloc(sizeof(char *) * 1001);

	i = 0;
	w = 0;
	while (str[i])
	{
		if (str[i] <= ' ')
		{
			i++;
		}
		else
		{
			words[w] = malloc(sizeof(char) * 1001);

			iw = 0;
			while (str[i] > ' ')
			{
				words[w][iw] = str[i];
				i++;
				iw++;
			}
			words[w][iw] = '\0';

			w++;
		}
	}
	words[w] = NULL;
	return (words);
}

/* TEST //
#include <stdio.h>
int	main()
{
	char **words = ft_split("This string has	many words ! ");
	int w = 0;
	while (words[w])
	{
		printf("%s\n", words[w]);
		w++;
	}
}
// TEST *
