#include <unistd.h>

void find(void);

int	main(void)
{
	find();
	return(0);
}

void	find(void)
{
	char letter;
	letter = 'p';
	write(1, &letter, 1);
}
