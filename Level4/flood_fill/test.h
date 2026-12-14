/*
 * flood_fill * TEST
 * -----------------
 * header file for testing flood_fill() 
 */
typedef struct s_point
{
	int	x;
	int y;
}	t_point;

void	flood_fill(char **tab, t_point size, t_point begin);
