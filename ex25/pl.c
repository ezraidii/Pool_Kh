#include <unistd.h>

void	ft_putnbr(int n)
{
	if (n >= 10)
		ft_putnbr(n / 10);
	char c = n % 10 + '0';
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	int	i = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			ft_putnbr((int)av[1][i]);
			if (av[1][i + 1])
				write(1, " ", 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}

