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
	int	n;

	first = 1;
	n = start;
	if (start <= end)
	{
		while (n <= end)
		{
			if (n % 2 == 0)
				print_even(n, &first);
			n++;
		}
	}
	else
	{
		while (n >= end)
		{
			if (n % 2 == 0)
				print_even(n, &first);
			n--;
		}
	}
}  

