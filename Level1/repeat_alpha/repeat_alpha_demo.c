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

	i = 0; // inicio
	while (av[1][i]) // Percorre a string
	{
		if (av[1][i] >= 'A' && av[1][i] <= 'Z') // Se o caracter em av[1][i] for uma letra maiuscula:
		{
			repeat = av[1][i] - 'A' + 1; // posicao da letra = distancia do 'A' + 1
		}
		else if (av[1][i] >= 'a' && av[1][i] <= 'z') // Igual, para letras minusculas:
		{
			repeat = av[1][i] - 'a' + 1;
		}
		else // Se nao for uma letra:
		{
			repeat = 1; // poe a posicao como se fosse "1" para so escrever 1 vez
		}

		while (repeat > 0) // Escreve a letra tantas vezes quanto a sua posicao
		{
			write(1, &av[1][i], 1);
			repeat--; // Conta para baixo ate ao zero
		}

		i++; // Avanca para o proximo caracter
	}
	write(1, "\n", 1);
	return (0);
}
