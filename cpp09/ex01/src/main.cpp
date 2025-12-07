#include "../includes/RPN.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << RED"Usage :  ./RPN \"8 9 * 9 - 9 - 9 - 4 - 1 +\"" << RESET << std::endl;
		return (1);
	}
	else
	{
		try
		{
			RPN Test(av[1]);
		}
		catch(const std::exception& e)
		{
			std::cerr << RED << e.what() << RESET << std::endl;
		}
	}
}