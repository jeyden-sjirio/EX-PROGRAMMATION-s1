#include <unistd.h>

void	ft_triangle(int number)
{
	int	line;
	int	col;

	line = 1;
	while (line <= number)
	{
		col = 0;
		while (col < line)
		{
			write(1, "*", 1);
			col++;
		}
		write(1, "\n", 1);
		line++;
	}
}

int	main(void)
{
	ft_triangle(4);
	ft_triangle(0);
	ft_triangle(0);
	ft_triangle(-3);
	return (0);
}