#include <unistd.h>

void	ft_triangle_v2(int number)
{
	int		x;
	int		i;
	char	c;

	x = 0;
	while (x <= number)
	{
		i = 0;
		while (i <= x)
		{
			c = '0' + i;
			write(1, &c, 1);
			i++;
		}
		if (x < number)
			write(1, "\n", 1);
		x++;
	}
}

int	main(void)
{
	ft_triangle_v2(4);
	write(1, "\n", 1);
	ft_triangle_v2(0);
	write(1, "\n", 0);
	return (0);
}