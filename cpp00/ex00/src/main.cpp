#include "Megaphone.hpp"

int	main(int ac, char **av)
{
	if (ac > 1)
	{
		for (int i = 1; av[i]; i++)
		{
			for (int j = 0; av[i][j]; j++)
			{
				if (av[i][j] >= 97 && av[i][j] <= 122)
					std::cout << (char)(av[i][j] - 32);
				else
					std::cout << av[i][j];
			}
			std::cout << ' ';
		}
		std::cout << std::endl;
	}
	else
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	return (0);
}
