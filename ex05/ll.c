#include <unistd.h>
int	main(int ac, char **av)
{
	int	i;
	int	flag = 0;

	i = 0;
	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] == '-')
			{
				flag = 1;
			}
			else if (flag == 1)
			{
				char c = av[1][i];
                		if (c >= 'a' && c <= 'z')
					av[1][i] -= 32;
				write(1, &av[1][i], 1);
				flag = 0;
			}
			else
				write(1, &av[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
}
