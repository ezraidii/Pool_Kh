#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;
	int	sum = 0;
	char c;

	if (ac == 2)
	{
		i = 0;
		while (av[1][i])
		{
			if (i % 2 == 0 && av[1][i] >= '0' && av[1][i] <= '9')
				sum += av[1][i] - '0';
			i++;
		}
	}
	write(1, "\n", 1);
}
