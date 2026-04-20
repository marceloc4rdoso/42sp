#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main(void)
{
	ft_putstr("Ola, 42!\n");
	return (0);
}
