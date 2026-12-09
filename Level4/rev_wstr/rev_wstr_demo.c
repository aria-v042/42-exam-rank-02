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
	char **words; // list of words in av[1]

	if (ac != 2) // if not 1 param
	{
		write(1, "\n", 1);
		return (0);
	}

	words = ft_split(av[1]); // get list of words in av[1]

	w = 0;
	while (words[w]) // move to end of words list (reach NULL)
	{
		w++;
	}
	w--; // jump back to last word in list

	// display words in reverse order, separated by spaces
	while (w >= 0)
	{
		iw = 0; // reset index of word
		while (words[w][iw]) // write current word
		{
			write(1, &words[w][iw], 1);
			iw++;
		}
		if (w > 0) // if first word, no separator needed
		{
			write(1, " ", 1); // print space between words
		}
		w--; // move to prev word
	}
	write(1, "\n", 1); // newline at the end
	return (0);
}
