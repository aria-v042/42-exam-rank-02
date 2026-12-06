#include <stdlib.h>

char	**ft_split(char *str)
{
	int i; // str[i] -> iterate string
	int w; // split[w] -> each word in split words array
	int iw; // split[w][iw] -> each index (position) in split word

	// allocate memory for 1000 words (to avoid counting words)
	char **split = malloc(1000 * sizeof(char *));

	w = 0; // start at position 0 of split words array
	i = 0;
	while (str[i])
	{
		if (str[i] <= ' ') // if space or any char before (\t, \n, etc.)
		{
			i++; // advance spaces/tabs/etc
		}
		else
		{	// allocate memory for word of 1000 chars (to avoid counting)
			split[w] = malloc(1000 * sizeof(char));

			iw = 0; // reset split word position
			while (str[i] > ' ') // while word character
			{
				split[w][iw] = str[i]; // copy each word char to split[w]
				i++; // next str position
				iw++; // next split[w] position
			}
			split[w][iw] = '\0'; // NULL terminate the word in split[w]
			w++; // next position in split array
		}
	}
	split[w] = NULL; // NULL terminate the array of words
	return (split);
}
// Example:
//
// char *str = "write a function"
// char **split = "write" "a" "function"
//
//   [write a function] <-- str
// i  0123456789......
//
//     w
//     0 [write]   <------ split
// iw     01234	           |  |
//     1 [a]   <-----------'  |
// iw     0                   |
//     2 [function] <---------'
// iw     01234567
//
// str[9] = 'u'
// split[2] = "function"
// split[2][1] = 'u'
