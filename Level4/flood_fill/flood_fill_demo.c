typedef struct s_point
{
	int	x;
	int y;
}	t_point;

void	flood_fill(char **tab, t_point size, t_point begin)
{
	char zone;		// zone character representing a valid path
	t_point pos;	// current position
	t_point next;	// next possible position in each direction

	zone = tab[begin.y][begin.x]; // get zone char from starting pos
	pos = begin;

	// flood current position
	tab[pos.y][pos.x] = 'F';

	// seek path to the right
	next.x = pos.x + 1;
	next.y = pos.y;
	if (next.x >= 0 && next.x < size.x && tab[next.y][next.x] == zone)
		flood_fill(tab, size, next);

	// seek path down
	next.x = pos.x;
	next.y = pos.y - 1;
	if (next.y >= 0 && next.y < size.y && tab[next.y][next.x] == zone)
		flood_fill(tab, size, next);

	// seek path to the left
	next.x = pos.x - 1;
	next.y = pos.y;
	if (next.x >= 0 && next.x < size.x && tab[next.y][next.x] == zone)
		flood_fill(tab, size, next);

	// seek path up
	next.x = pos.x;
	next.y = pos.y + 1;
	if (next.y >= 0 && next.y < size.y && tab[next.y][next.x] == zone)
		flood_fill(tab, size, next);
}
/*
// TEST:
#include <stdlib.h>
#include <stdio.h>

char**	make_area(char** zone, t_point size)
{
	char** new;

	new = malloc(sizeof(char*) * size.y);
	for (int i = 0; i < size.y; ++i)
	{
		new[i] = malloc(size.x + 1);
		for (int j = 0; j < size.x; ++j)
			new[i][j] = zone[i][j];
		new[i][size.x] = '\0';
	}

	return new;
}

int	main(void)
{
	t_point size = {8, 5};
	char *zone[] = {
		"11101111",
		"10001001",
		"10010001",
		"10110001",
		"11100001",
	};

	char** area = make_area(zone, size);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	printf("\n");

	t_point begin = {7, 4};
	flood_fill(area, size, begin);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	return (0);
}
*/
