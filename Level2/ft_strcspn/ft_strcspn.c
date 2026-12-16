size_t ft_strcspn(const char *s, const char *reject)
{
	size_t i;
	size_t j;

	i = 0;
	while (s[i])
	{
		j = 0;
		while (reject[j])
		{
			if (s[i] == reject[j])
			{
				return (i);
			}
			j++;
		}
		i++;
	}
	return (i);
}

/* TEST //
// TEST */
#include <stdio.h>
int main()
{
	printf("%d\n", ft_strcspn("penguin", "gnu"));	// 3
	printf("%d\n", ft_strcspn("penguin", "wxyz"));	// 7
}
