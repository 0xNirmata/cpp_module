#include "../includes/BitcoinExchange.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << RED"Error: could not open file." << RESET << std::endl;
		return (1);
	}
	else
	{
		try
		{
			BitcoinExchange Test(av[1]);
		}
		catch(const std::exception& e)
		{
			std::cerr << RED << e.what() << RESET << std::endl;
		}
	}
}