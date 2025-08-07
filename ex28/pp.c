#include <unistd.h>
int	main(int ac, char **av)
{
	int	i;

	i = 0;
	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] != ' ' && (i == 0 || av[1][i-1] == ' '))
			{
				int start = i;
				while (av[1][i] && av[1][i] != ' ')
					i++;
				int end = i - 1;
				if (end >= start)
				{
					write(1, &av[1][start], 1);
					write(1, &av[1][end], 1);
				}
				write(1, "\n", 1);
			}
			i++;
		}
	}
	write(1, &av[1][i], 1);
}
