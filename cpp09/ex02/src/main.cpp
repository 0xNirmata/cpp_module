#include "../includes/PmergeMe.hpp"

int main(int ac, char **av)
{
	if (ac == 1)
	{
		std::cout << RED"Usage :   ./PmergeMe 3 5 9 7 4" << RESET << std::endl;
		return (1);
	}
	else
	{
		try
		{
			PmergeMe Test(av, ac);
		}
		catch(const std::exception& e)
		{
			std::cerr << RED << e.what() << RESET << std::endl;
		}
	}
}