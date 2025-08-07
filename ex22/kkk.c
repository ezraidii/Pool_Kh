#include <unistd.h>
int	main(int ac, char **av)
{
	int	i = 0;
	int	flag = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (!(av[1][i] >= '0' && av[1][i] <= '9') && (flag == 0))
			{
				flag = 1;
			}
			i++;
		}
		if (flag == 1)
			write(1, "no", 2);
		else
			write(1, "yes", 3);
	}
	write(1, "\n", 1);
}
				
