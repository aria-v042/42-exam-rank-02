/* --------
 * ft_split
 * --------
 * Allocate memory for 1000 strings (words list). Iterate string: if
 * whitespace, skip; else, allocate word with 1000 chars and copy word
 * characters from the string to the words list. Null terminate each
 * word and, at the end, the list itself.
 */
#include <stdlib.h>

char	**ft_split(char *str)
{
	int i; // str[i] -> iterate string
	int w; // words[w] -> index of words list: gets a word from list
	int iw; // words[w][iw] -> index of a word

	// allocate memory for 1000 strings (to avoid counting words)
	char **words = malloc(sizeof(char *) * 1000);

	
	i = 0; // start at str[0]
	w = 0; // start at word[0] (1st word)
	while (str[i]) // iterate string
	{
		if (str[i] <= ' ') // if space or any char before (\t, \n, etc.)
		{
			i++; // skip it
		}
		else
		{	// allocate memory for 1000 chars (to avoid counting)
			words[w] = malloc(1000);

			iw = 0; // start each word from index 0
			while (str[i] > ' ') // while str[i] is a word character
			{
				words[w][iw] = str[i]; // copy each char to words[w]
				i++; // next str position
				iw++; // next words[w] position
			}
			words[w][iw] = '\0'; // NULL terminate each word
			w++; // next position in words list
		}
	}
	words[w] = NULL; // NULL terminate the words list
	return (words);
}
// Example:
//
// char *str = "write a function"
// char **words = "write" "a" "function"
//
//   [write a function] <-- str
// i  0123456789......
//
//     w
//     0 [write]   <------ words
// iw     01234	           |  |
//     1 [a]   <-----------'  |
// iw     0                   |
//     2 [function] <---------'
// iw     01234567
//
// str[9] = 'u'
// words[2] = "function"
// words[2][1] = 'u'

/* TEST //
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
// TEST */
