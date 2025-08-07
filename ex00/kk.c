#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	if (ac == 2)
	{
		i = 0;
		while (av[1][i])
		{
			if (av[1][i] != ' ' &&  (i == 0 || av[1][i - 1] == ' '))
			{
				int start = i;
				while (av[1][i] && av[1][i] != ' ')
					i++;
				int end = i - 1;
				int j = start;
				while (j <= end)
				{
					if (j != start &&  j != end && (av[1][j] >= 'a' && av[1][j] <= 'z'))
					{
						av[1][j] -= 32;
					}
					j++;
				}
			}
			else if (av[1][i] == ' ')
			{
				write(1, &av[1][i], 1);
				i++;
			}

		}
		i = 0;
		while (av[1][i])
		{
			write (1, &av[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
}

			


	
