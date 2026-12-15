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

int	main()
{
	char* src = "copy me";
	char* cpy = malloc(7 + 1);

	ft_strcpy(cpy, src);
	printf("src: %s\n", src);
	printf("cpy: %s\n", cpy);
}
*/
