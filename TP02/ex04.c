#include <stdio.h>

void ft_print_number_len(int number)
{
    int count;

    count = 0;
    if (number == 0)
        count = 1;
    while (number != 0)
    {
        count++;
        number = number / 10;
    }
    printf("%d\n", count);
}

int main(void)
{
    ft_print_number_len(-12345);
    return (0);
}