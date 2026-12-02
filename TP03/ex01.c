#include <stdio.h>

static void	ft_print_number(int n, int *first)
{
	if (*first == 0)
		printf(" ");
	printf("%d", n);
	*first = 0;
}

void	ft_print_even_numbers_in_range(int start, int end)
{
	int	first;
	int	step;

	first = 1;
	step = 1;
	if (start > end)
		step = -1;
	while (1)
	{
		if (start % 2 == 0)
			ft_print_number(start, &first);
		if (start == end)
			break ;
		start += step;
	}
}

int	main(void)
{
	ft_print_even_numbers_in_range(1, 10);
	printf("\n");
	ft_print_even_numbers_in_range(10, 1);
	printf("\n");
	ft_print_even_numbers_in_range(3, 3);
	printf("\n");
	ft_print_even_numbers_in_range(-3, 3);
	printf("\n");
	return (0);
}