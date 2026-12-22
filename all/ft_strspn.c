#include <string.h>

size_t ft_strspn(const char *s, const char *accept)
{
	size_t i;	// s[i]
	size_t j;	// accept[j]

	i = 0;
	while (s[i])
	{
		j = 0;
		while (accept[j] && s[i] != accept[j])
		{
			j++;
		}
		if (accept[j] == '\0')	// if s[i] NOT found
			return (i);

		i++;
	}
	return (i);
}

/* TEST //
#include <stdio.h>
int main()
{
	printf("%d\n", (int)ft_strspn("test", "ingtest")); // 4
	printf("%d\n", (int)ft_strspn("test", "nope"));   // 0
}
// TEST */
