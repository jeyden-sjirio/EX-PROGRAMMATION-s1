#include <unistd.h>

void ft_print(void)
{
    write(1, "Le succes est la somme de petits efforts.\n", 43);
}
int main()
{
    ft_print();
    return (0);
}
void ft_print_more(int number)
{
    while (number > 0)
    {
        ft_print();
        number--;
    }
}