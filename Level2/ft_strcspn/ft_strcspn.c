#include <string.h>

size_t ft_strcspn(const char *s, const char *reject)
{
	size_t i;	// s[i]
	size_t j;	// reject[j]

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
#include <stdio.h>
int main()
{
	printf("%d\n", (int)ft_strcspn("penguin", "gnu"));	// 2
	printf("%d\n", (int)ft_strcspn("penguin", "abcd"));	// 7
}
// TEST */
