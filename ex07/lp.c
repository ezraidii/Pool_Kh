#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		ft_putchar('-');
		ft_putchar('2');
		ft_putnbr(147483648);
		return;
	}
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	ft_putchar((nb % 10) + '0');
}

int	main(int ac, char **av)
{
	int	i = 0;
	int	count = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] != ' ' && (i == 0 || av[1][i - 1] == ' '))
			{
				count++;
			}
			i++;
		}
		ft_putnbr(count);
	}
	write(1, "\n", 1);
}
