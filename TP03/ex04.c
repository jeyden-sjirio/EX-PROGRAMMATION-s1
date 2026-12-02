#include <stdio.h>

int	ft_sqrt(int number)
{
	int	i;

	if (number < 0)
		return (-1);
	if (number == 0)
		return (0);
	i = 1;
	while (i <= number / i)
	{
		if (i * i == number)
			return (i);
		i++;
	}
	return (-1);
}

int	main(void)
{
	printf("%d\n", ft_sqrt(16));
	printf("%d\n", ft_sqrt(0));
	printf("%d\n", ft_sqrt(1));
	printf("%d\n", ft_sqrt(15));
	printf("%d\n", ft_sqrt(-4));
	printf("%d\n", ft_sqrt(2147395600));
	return (0);
}