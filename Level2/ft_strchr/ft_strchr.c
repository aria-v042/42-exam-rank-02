char *ft_strchr(const char *s, int c)
{
	int i;
	char *str = (char *)s;
	char chr = (char)c;

	i = 0;
	while (str[i])
	{
		if (str[i] == chr)
			return (&str[i]);
		i++;
	}
	if (chr == '\0')
		return (&str[i]);
	else
		return (0);
}

/* TEST //
#include <stdio.h>

int main()
{
	char *res = ft_strchr("penguin", 'n');
	printf("'n': %s\n", res);
	res = ft_strchr("penguin", 'c');
	printf("'c': %s\n", res);
	res = ft_strchr("penguin", '\0');
	printf("'\\0': %s\n", res);
}
// TEST */
