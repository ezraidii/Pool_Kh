#include <unistd.h>
int	main(int ac, char **av)
{
	int	i;

	i = 0;
	if (ac == 2)
	{
		while (av[1][i])
		{	
			if (av[1][i] != ' ' && (i == 0 || av[1][i - 1] == ' '))
			{
				int start = i;
				while (av[1][i] && av[1][i] != ' ')
				{
					i++;
				}
				int end = i - 1;
				int j = start;
				int palindrom = 1;
				while (j < end)
				{
					if (av[1][j] != av[1][end])
					{
						palindrom = 0;
						break;
					}
					j++;
					end--;

				}
				if (palindrom == 1)
					write();
			}
			i++;
		}
	}
}
