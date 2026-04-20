#include <unistd.h>


void    rush(int column, int row);

while (column > 0 && row > 0)
{
    int column = 0;
    int row = 0;
    if (column == 0 || column == column - 1)
    {
        ft_putchar('o');
    }
    else if (row == 0 || row == row - 1)
    {
        ft_putchar('-');
    }
    else
    {
        ft_putchar(' ');
    }
    
}
ft_putchar('\n');
