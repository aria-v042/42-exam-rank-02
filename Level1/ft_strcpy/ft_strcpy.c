/*
 * ft_strcpy
 * ---------
 * copies from s2 (src) to s1 (dest)
 */
#include <unistd.h>

char *ft_strcpy(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}
/*
// TEST:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int	main(int ac, char** av)
{
	if (ac == 2)
	{
		char* src = av[1];
		char* dest = malloc(strlen(src) + 1);

		ft_strcpy(dest, src);
		printf(" src string: \"%s\"\n", src);
		printf("dest string: \"%s\"\n", dest);
		free(dest);
	}
	printf("\n");
	return (0);
}
*/
