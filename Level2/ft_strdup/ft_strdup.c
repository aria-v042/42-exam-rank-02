#include <stdlib.h>

char *ft_strdup(char *src)
{
	int i;			// src[i], dest[i]
	char *dest;

	dest = malloc(sizeof(char) * 1001);
	i = 0;
	while(src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return(dest);
}

/* TEST //
#include <stdio.h>
int main()
{
	char *dup = ft_strdup("hello test");
	printf("dup: %s", dup);
}
// TEST */
