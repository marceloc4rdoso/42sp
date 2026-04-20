#include <unistd.h>

void	ft_ft(int *nbr);

int	main(void)
{
	int number;

	number = 0;

	ft_ft(&number);

	write(1, "4", 1);
	write(1, "2", 1);
	write(1, "\n", 1);

	return(0);
}

void	ft_ft(int *nbr)
{
	*nbr = 42;
}
