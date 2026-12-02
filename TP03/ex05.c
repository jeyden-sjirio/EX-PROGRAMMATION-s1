#include <stdio.h>

int	ft_is_prime(int number)
{
	int	i;

	if (number < 2)
		return (0);
	i = 2;
	while (i <= number / i)
	{
		if (number % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	main(void)
{
	printf("%d\n", ft_is_prime(0));
	printf("%d\n", ft_is_prime(1));
	printf("%d\n", ft_is_prime(2));
	printf("%d\n", ft_is_prime(97));
	printf("%d\n", ft_is_prime(91));
	printf("%d\n", ft_is_prime(-7));
	return (0);
}