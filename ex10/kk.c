#include <unistd.h>
int main(int ac, char **av)
{
	int	i;
	int	len = 0;

	i = 0;
	if (ac == 2)
	{
		while (av[1][len])
			len++;
		char mid = len / 2;
		write(1, &av[1][mid], 1);
	}
}
