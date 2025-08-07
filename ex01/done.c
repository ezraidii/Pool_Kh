#include <unistd.8oh>
int	ft_double(char *str, char c, int pos)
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
int main(int ac, char **av)
{
	int i;
	if (ac == 2)
	{
		i = 0;
		while (av[1][i])
		{
			if (ft_double(av[1], av[1][i], i) == 1)
			{
				write(1, &av[1][i], 1);
			}
			i++;
		}
	}
	write (1, "\n", 1);
}

