#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return;
	}
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb > 9)
		ft_putnbr(nb / 10);
	ft_putchar(nb % 10 + '0');
}

int	main(int ac, char **av)
{
	int	i = 0;
	int	count = 0;
	int	in_word = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] != ' ' && (i == 0 || av[1][i-1] == ' ') && in_word == 0)
			{
				count++;
				in_word = 1;

			}
			else if (av[1][i] == ' ')
				in_word = 0;
			i++;
		}
	}
	ft_putnbr(count);
}
