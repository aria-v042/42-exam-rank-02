/* 
 * repeat_alpha
 */
#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	int repeat;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0; // comeca no primeiro char
	while (av[1][i]) // percorre a string
	{
		repeat = 1; // repeat comeca em 1, pq escreve sempre pelo menos 1 vez
		if (av[1][i] >= 'A' && av[1][i] <= 'Z') // se letra maiuscula:
		{
			repeat += av[1][i] - 'A'; // adicionar distancia q char esta do 'A'
		}
		else if (av[1][i] >= 'a' && av[1][i] <= 'z') // senao, se letra minuscula:
		{
			repeat += av[1][i] - 'a'; // adicionar distancia do 'a'
		}

		while (repeat) // escreve a letra tantas vezes quanto a sua posicao
		{
			write(1, &av[1][i], 1);
			repeat--; // diminui as vezes q ainda e preciso escrever
		}

		i++; // Avanca para o proximo caracter
	}
	write(1, "\n", 1);
	return (0);
}
