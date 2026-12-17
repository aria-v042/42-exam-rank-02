#include <unistd.h>

int main(int ac, char **av)
{
    int i;    // av[i]
    int j;    // av[i][j]

    if (ac == 1)
    {
        write(1, "\n", 1);
        return (0);
    }

    i = 1;			// start in arg 1
    while (av[i])
    {
        j = 0;
        while (av[i][j])
        {										
            if (j - 1 >= 0 && av[i][j - 1] > ' ') // prev inside and is word?
            {
                if (av[i][j] >= 'A' && av[i][j] <= 'Z')	// NOT first
                    av[i][j] += 32;
            }
            else
            {
                if (av[i][j] >= 'a' && av[i][j] <= 'z')	// IS first
                    av[i][j] -= 32;
            }

            write (1, &av[i][j], 1);
            j++;
        }
        write(1, "\n", 1);
        i++;
    }
    return (0);

