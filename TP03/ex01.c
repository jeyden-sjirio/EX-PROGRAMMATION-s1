#include <stdio.h>

static void	print_even(int n, int *first)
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
	while (start != end)
	{
		if (start % 2 == 0)
			print_even(start, &first);
		start = start + step;
	}
	if (end % 2 == 0)
		print_even(end, &first);
}