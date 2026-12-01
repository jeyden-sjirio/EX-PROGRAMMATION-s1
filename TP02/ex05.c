#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    int i;
    int first;

    if (start > end)
        return ;

    first = 1;
    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
        {
            if (first == 1)
                printf("Even : ");
            printf("%d", i);
            first = 0;
        }
        i++;
    }
    if (first == 0)
        printf("\n");

    first = 1;
    i = start;
    while (i <= end)
    {
        if (i % 2 != 0)
        {
            if (first == 1)
                printf("Odd : ");
            printf("%d", i);
            first = 0;
        }
        i++;
    }
    if (first == 0)
        printf("\n");
}

int main(void)
{
    ft_print_even_odd(5, 10);
    return (0);
}