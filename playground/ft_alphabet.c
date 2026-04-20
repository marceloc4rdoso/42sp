#include <unistd.h>

void	ft_alphabet(void);

int	main(void)
{
	ft_alphabet();
	return(0);
}

void	ft_alphabet(void)
{
	char init, finish;
	init = 'a';
	finish = 'z';

	while(init <= finish)
	{
		write(1, &init, 1);
		init++;
	}
	write(1, "\n", 1);
	
	init = 'm';
	if(init == 'm')
	{
		write(1, &init, 1);
	}
	write(1, "\n", 1);
}
