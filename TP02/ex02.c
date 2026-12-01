#include <stdio.h>

int ft_is_even(int number)
{
    if (number % 2 == 0)
        return (1);
    return (0);
}

int main(void)
{
    int result;

    result = ft_is_even(12);
    printf("%d\n", result);
    return (0);
}