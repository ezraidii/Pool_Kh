#include <unistd.h>
int	ft_atoi(char *str)
{
	int	i = 0;
	int	res = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		{
			i++;
		}
		return res;
	}
}

int main(int ac, char **av)
{
    int i = 0;
    int n;

    if (ac == 3)
    {
        n = ft_atoi(av[2]);
        while (av[1][i] && i < n)
        {
            write(1, &av[1][i], 1);
            i++;
        }
    }
    write(1, "\n", 1);
}
