/*
 * rev_wstr
 * --------
 * Go to the end of the string. Walk backwards inside the string. Each
 * time you find a word boundary (space), write word from start to end,
 * then write a space if you didn't reach the strings 1st position.
 */
#include <unistd.h>

int main(int ac, char** av)
{
	int i; // av[1][i]
	int start; // position where current word starts
	int end; // position where current word ends

	if (ac != 2) // params not 1
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i]) // move until the end (NULL) of 1st param
	{
		i++;
	}
	i--; // move back to the params last character

	// while inside the param
	while (i >= 0) 
	{
		end = i; // save position as potential word's end
		while (i >= 0 && av[1][i] != ' ') // while in param AND not ' '
		{	                              
			i--; // walk backwards until we exit the word
		}
		start = i + 1; // once outside, save last word index as its start

		// starting from the address of the word's start, write as many
		// chars as the word's length (writes 0 chars if not a word)
		write(1, &av[1][start], end - start + 1);

		if (i > 0) // if not at the 1st position of the param,
			write(1, " ", 1); // write a space to separate words

		i--; // keep moving backwards
	}
	write(1, "\n", 1);
	return (0);
}
