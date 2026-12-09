/*
 * rev_wstr
 * --------
 * Use ft_split() to split the 1st argument's words into a **words list.
 * Move to the end of the list. Print words from the last word down to
 * the first, with a space after each except for the first word, as its
 * being printed at the end. If not 1 param, write newline.
 */
#include <unistd.h>
#include <stdlib.h>

char **ft_split(char *str)
{
	int i; // str[i]
	int w; // words[w]
	int iw; // words[w][iw]
	char **words = malloc(sizeof(char *) * 1000);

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
			words[w] = malloc(1000);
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

int main(int ac, char **av)
{
	int w; // words[w]
	int iw; // words[w][iw]
	char **words;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	words = ft_split(av[1]); // get av[1] words

	w = 0;
	while (words[w]) // move to last word
	{
		w++;
	}
	w--;

	while (w >= 0) // iterate in reverse
	{
		iw = 0;
		while (words[w][iw]) // write each word
		{
			write(1, &words[w][iw], 1);
			iw++;
		}
		if (w > 0) // separate words with space
		{
			write(1, " ", 1);
		}
		w--;
	}
	write(1, "\n", 1); // newline
	return (0);
}
