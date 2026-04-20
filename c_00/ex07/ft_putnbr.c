#include <unistd.h>
#include <stdlib.h>
#include <string.h>

void	 ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int n)
{
	if (n < 0)
	{
		ft_putchar('-');
		n = -n;
	}
