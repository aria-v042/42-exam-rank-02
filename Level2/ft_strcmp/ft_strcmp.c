int ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
	{
		i++;
	}
	return(s1[i] - s2[i]);
}

/* TEST //
#include <stdio.h>
int main()
{
	printf("%d\n", ft_strcmp("ABC", "ABC"));	// 0
	printf("%d\n", ft_strcmp("ABC", "AB"));		// 67
	printf("%d\n", ft_strcmp("ABA", "ABZ"));	// -25
}
// TEST */
