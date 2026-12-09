/*
 * rostring
 * --------
 * Use ft_split() to split the 1st argument's words into a **words list.
 * Skip the first word and start printing from the second word,
 * printing a space after each word. Print the first word at the end,
 * then a newline. If less than 1 param, write newline.
 */
#include <unistd.h>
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
			words[w] = malloc(sizeof(char) * 1000); // 1000 chars
			iw = 0;
			while (str[i] > ' ')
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

int main(int ac, char **av)
{
	int w; // words[w]
	int iw; // words[w][iw]
	char **words; // list with words in 1st param -> split(av[1])

	if (ac < 2) // if less than 1 param
	{
		write(1, "\n", 1);
		return (0);
	}

	words = ft_split(av[1]); // get a list with the words in av[1]

	w = 1; // start from 2nd word (pos. 1) -> skip 1st word for now
	while (words[w])
	{
		iw = 0; // start from position 0 of each word
		while (words[w][iw])
		{
			write(1, &words[w][iw], 1); // write word until '\0'
			iw++;
		}
		write(1, " ", 1); // write 1 space after each word
		w++;
	}
	
	// display first word at the end
	iw = 0;
	while (words[0][iw]) // first word -> position 0
	{
		write(1, &words[0][iw], 1);
		iw++;
	}
	write(1, "\n", 1); // write newline at the end
	return (0);
}
