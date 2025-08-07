#include <unistd.h>

int	main(int ac, char **av)
{
	int i, end;

	if (ac == 2)
	{
		i = 0;
		while (av[1][i])
			i++;
		i--;

		while (i >= 0)
		{
			while (i >= 0 && (av[1][i] == ' ' || av[1][i] == '\t'))
				i--;
			end = i;

			while (i >= 0 && av[1][i] != ' ' && av[1][i] != '\t')
				i--;

			int j = i + 1;
			while (j <= end)
				write(1, &av[1][j++], 1);


			if (i > 0)
				write(1, " ", 1);
		}
	}
	write(1, "\n", 1);
	return (0);
}
