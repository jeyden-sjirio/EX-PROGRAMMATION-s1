#include <stdio.h>

int	ft_power(int number, int power)
{
	int	result;

	if (power < 0)
		return (0);
	result = 1;
	while (power > 0)
	{
		result *= number;
		power--;
	}
	return (result);
}

int	main(void)
{
	printf("%d\n", ft_power(2, 10));
	printf("%d\n", ft_power(0, 0));
	printf("%d\n", ft_power(5, -1));
	printf("%d\n", ft_power(-2, 3));
	printf("%d\n", ft_power(7, 0));
	return (0);
}