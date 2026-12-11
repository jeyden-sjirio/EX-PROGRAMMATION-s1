#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static void	ft_line(int x, char l, char m, char r)
{
	int	i;

	ft_putchar(l);
	i = 1;
	while (i < x - 1)
	{
		ft_putchar(m);
		i++;
	}
	if (x > 1)
		ft_putchar(r);
	ft_putchar('\n');
}

void	ft_square_two(int x, int y)
{
	int	i;

	if (x <= 0 || y <= 0)
		return ;
	ft_line(x, '/', '*', '\\');
	i = 1;
	while (i < y - 1)
	{
		ft_line(x, '*', ' ', '*');
		i++;
	}
	if (y > 1)
		ft_line(x, '\\', '*', '/');
}