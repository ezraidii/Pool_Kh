#include <unistd.h>
int	ft_dublicate(char c, char *str, int pos)
{
	int i = 0;
	while (str[i] && i < pos)
	{
		if (str[i] == c)
		{
			return 0;
		}
		i++;
	}
	return 1;
}

int	main(int ac, char **av)
{
	int	i  = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (ft_dublicate(av[1][i], av[1], i) == 0)
			{
				write(1, "no", 3);
				return 0;
			}
			i++;
		}
		write(1, "yes", 3);

	}
	write(1, "\n", 1);
}
