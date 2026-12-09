/*
 * rostring
 *
 */
#include <unistd.h>
#include <stdlib.h>

char **ft_split(char *str)
{
	int i;
	int w;
	int iw;
	char **split = malloc(sizeof(char *) * 1000);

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
			split[w] = malloc(sizeof(char) * 1000);
			iw = 0;
			while (str[i] > ' ')
			{
				split[w][iw] = str[i];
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

int main(int ac, char **av)
{
	int w; // split[w]
	int iw; // split[w][iw]
	char **split; // split the string's words into an array

	if (ac < 2) // if less than 1 param
	{
		write(1, "\n", 1);
		return (0);
	}

	split = ft_split(av[1]); // get an array with all of the words

	w = 1; // start display 
	while (split[w])
	{
		iw = 0;
		while (split[w][iw])
		{
			write(1, &split[w][iw], 1);
			iw++;
		}
		write(1, " ", 1);
		free(split[w]);
		w++;
	}
	
	iw = 0;
	while (split[0][iw])
	{
		write(1, &split[0][iw], 1);
		iw++;
	}
	write(1, "\n", 1);
	free(split[0]);
	free(split);
	return (0);
}
