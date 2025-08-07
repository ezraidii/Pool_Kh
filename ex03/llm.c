#include <unistd.h>
int	main(int ac, char **av)
{
	int i = 0;
	int temp;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] != ' ' && (i == 0 || av[1][i - 1] == ' '))
			{
				int start = i;
				while(av[1][i] && av[1][i] != ' ')
				{
					i++;
				}
				int end = i - 1;
				int j = start;
				while (j < end)
				{
					temp = av[1][j];
					av[1][j] = av[1][end];
					av[1][end] = temp;
					j++;
					end--;
				}
			}
			i++;
		}
		i = 0;
		while (av[1][i])
		{
			write(1, &av[1][i], 1);
			i++;
		}

	}
	write(1, "\n", 1);
}
