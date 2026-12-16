char *ft_strpbrk(const char *s1, const char *s2)
{
	int i;		// s1[i]
	int j;		// s2[j]

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j])
			{
				return ((char *)&s1[i]);
			}
			j++;
		}
		i++;
	}
	return (0);
}

/* TEST //
#include <stdio.h>
int main()
{
	printf("%s\n", ft_strpbrk("penguin", "gnu"));	// nguin
	printf("%p\n", ft_strpbrk("penguin", "abcd"));	// (nil)
}
// TEST */
