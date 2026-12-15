/* ----------
 * flood_fill
 * ----------
 * Depth-first search using recursion. For each function call, get the
 * zone character from the array at the current `begin` position before
 * "flooding" (filling with 'F'). Each time, go deeper into the zone by
 * recursively entering the next valid position for each direction.
 * Recursion ends when all of the traveled positions have exhausted
 * all paths for all directions.
 */

typedef struct s_point // struct given in the subject
{
	int	x;
	int y;
}	t_point;

void	flood_fill(char **tab, t_point size, t_point begin)
{
	char zone;			// zone character, e.g. '1'
	t_point next;		// next position to search

	zone = tab[begin.y][begin.x];	// zone is the current char
	tab[begin.y][begin.x] = 'F';	// "flood" current position

	// exhaust paths to the LEFT of cur. position recursively, by
	// calling flood_fill() starting from next position LEFT
	next = begin;
	next.x = begin.x - 1;
	// if next position is within limits and contains a zone character
	if (next.x >= 0 && next.x < size.x && tab[next.y][next.x] == zone)
		flood_fill(tab, size, next);

	next = begin;				// exhaust paths RIGHT
	next.x = begin.x + 1;
	if (next.x >= 0 && next.x < size.x && tab[next.y][next.x] == zone)
		flood_fill(tab, size, next);

	next = begin;				// exhaust paths UP
	next.y = begin.y - 1;
	if (next.y >= 0 && next.y < size.y && tab[next.y][next.x] == zone)
		flood_fill(tab, size, next);

	next = begin;				// exhaust paths DOWN
	next.y = begin.y + 1;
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
