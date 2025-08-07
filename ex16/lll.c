#include <unistd.h>
int main(int ac, char **av)
{
	int	i = 0;
	int	stop = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] != ' ')
			{
				write(1, &av[1][i], 1);
				stop = 0;
			}
			else if (stop == 0)
			{
				write(1, " ", 1);
				stop = 1;
			}
			i++;
		}
	}
	write(1, "\n", 1);
}

