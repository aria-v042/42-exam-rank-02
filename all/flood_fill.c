typedef struct s_point
{
    int	x;
    int y;
}	t_point;

void	flood_fill(char **tab, t_point size, t_point begin)
{
    char zone;      // valid zone character
    t_point next;   // next position

    zone = tab[begin.y][begin.x];
    tab[begin.y][begin.x] = 'F';    // flood fill

    next = begin;           // left
    next.x = begin.x - 1;
    if (next.x >= 0 && next.x < size.x
            && tab[next.y][next.x] == zone)
        flood_fill(tab, size, next);

    next = begin;           // right
    next.x = begin.x + 1;
    if (next.x >= 0 && next.x < size.x
            && tab[next.y][next.x] == zone)
        flood_fill(tab, size, next);

    next = begin;           // up
    next.y = begin.y - 1;
    if (next.y >= 0 && next.y < size.y
            && tab[next.y][next.x] == zone)
        flood_fill(tab, size, next);

    next = begin;           // down
    next.y = begin.y + 1;
    if (next.y >= 0 && next.y < size.y
            && tab[next.y][next.x] == zone)
        flood_fill(tab, size, next);
}
