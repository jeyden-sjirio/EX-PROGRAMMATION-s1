#include <stdio.h>

int ft_cumulative(int number)
{
    int result;

    result = 0;
    while (number > 0)
    {
        result = result + number;
        number--;
    }
    return (result);
}

int main(void)
{
    printf("%d\n", ft_cumulative(5));
    return (0);
}