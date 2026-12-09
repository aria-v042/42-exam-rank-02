/*
 * ft_split
 * --------
 * Allocate memory for 1000 strings (words list). Iterate string: if
 * whitespace, skip; else, allocate word with 1000 chars and copy word
 * characters from the string to the words list. Null terminate each
 * word and, at the end, the list itself.
 */
#include <stdlib.h>

char **ft_split(char *str)
{
	int i; // str[i]
	int w; // words[w]
	int iw; // words[w][iw]
	char **words = malloc(sizeof(char *) * 1000); // 1000 words

	i = 0;
	w = 0;
	while (str[i])
	{
		if (str[i] <= ' ') // skip whitespace
		{
			i++;
		}
		else
		{
			words[w] = malloc(1000); // 1000 chars
			iw = 0;
			while (str[i] > ' ') // while word char
			{
				words[w][iw] = str[i]; // copy into words list
				i++;
				iw++;
			}
			words[w][iw] = '\0'; // NULL at word end
			w++;
		}
	}
	words[w] = NULL; // NULL at list end
	return (words);
}
/*
// TEST:
#include <stdio.h>
int	main(int ac, char **av)
{
	if (ac == 2)
	{
		char **split = ft_split(av[1]);
		int w = 0;
		while (split[w])
		{
			printf("split[%d] = \"%s\"\n", w, split[w]);
			free(split[w]);
			w++;
		}
		free(split);
	}
	else
		printf("\n");
	return (0);
}
*/
