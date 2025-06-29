#include "Phonebook.hpp"

int	main( void )
{
	Phonebook	p;
	std::string	cmd;

	std::cout << "Welcome to your phonebook." << std::endl;
	while (1) {
		std::cout << "enter your command -> ";
		std::cin >> cmd;

		if (std::cin.eof())
        {
            std::cout << std::endl << "EOF detected, returning to main menu" << std::endl;
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            return (1);
		}
		if (!cmd.compare("ADD"))
			p.setContactInformation();
		else if (!cmd.compare("SEARCH"))
		{
			if (p.getContactInformation())
			return (1);
		}
		else if (!cmd.compare("EXIT"))
			break ;
		else
			std::cout << "Enter valide command ( ADD | SEARCH | EXIT )" << std::endl;
		cmd.clear();
	}
	return (0);
}
