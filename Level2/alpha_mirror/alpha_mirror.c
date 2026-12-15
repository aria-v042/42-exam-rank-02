#include <unistd.h>

int main(int ac,char **av)
{
	int i;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		if (av[1][i] >= 'A' && av[1][i] <= 'Z')
		{
			av[1][i] = 'Z' - (av[1][i] - 'A');
		}
		else if (av[1][i] >= 'a' && av[1][i] <= 'z')
		{
			av[1][i] = 'z' - (av[1][i] - 'a');
		}
		write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}

/* VISUAL EXAMPLE:
mirroring 'H' makes it 'S'

A ---- 7 ---> H                     S <--- -7 --- Z
A B C D E F G H I J K L M N O P Q R S T U V W X Y Z
0 1 2 3 4 5 6 7                   - 7 6 5 4 3 2 1 0
  'H'-'A' = 7                 'S' = 'Z' - ('H'-'A')
*/
