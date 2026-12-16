char *ft_strrev(char *str)
{
	int i;		// str[i] (from start)
	int j;		// str[j] (from end)
	char tmp;

	j = 0;
	while (str[j])
	{
		j++;
	}
	j--;

	i = 0;
	while (i < j)
	{
		tmp = str[i];
		str[i] = str[j];
		str[j] = tmp;

		i++;
		j--;
	}
	return (str);
}

/* TEST //
#include <stdio.h>
int main()
{
	char str[] = "testing...";
	printf("%s\n", str);
	printf("%s\n", ft_strrev(str));
}
// TEST */
