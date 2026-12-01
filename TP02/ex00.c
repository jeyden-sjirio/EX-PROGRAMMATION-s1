#include <unistd.h>

void ft_print(void)
{
    write(1, " woauf woauf\n", 13);
} 
int main()
{
    ft_print();
}
