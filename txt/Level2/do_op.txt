#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	char op;	// + - * / %
	int a;
	int b;
	int res = 0;


	if (ac != 4)
	{
		printf("\n");
		return (0);
	}

	op = av[2][0];
	a = atoi(av[1]);
	b = atoi(av[3]);

	if (op == '+')
		res = a + b;
	else if (op == '-')
		res = a - b;
	else if (op == '*')
		res = a * b;
	else if (op == '/')
		res = a / b;
	else if (op == '%')
		res = a % b;
	printf("%d\n", res);
	return (0);
}
