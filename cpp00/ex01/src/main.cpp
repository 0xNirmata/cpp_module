#include "Phonebook.hpp"

int	main( void )
{
	Phonebook	p;
	std::string	cmd;

	std::cout << "Welcome to your phonebook." << std::endl;
	while (1) {
		std::cout << "enter your command -> ";
		std::cin >> cmd;

		if (!cmd.compare("ADD"))
			p.setContactInformation();
		else if (!cmd.compare("SEARCH"))
			p.getContactInformation();
		else if (!cmd.compare("EXIT"))
			break ;
		else
			std::cout << "Enter valide command ( ADD | SEARCH | EXIT )" << std::endl;
		cmd.clear();
	}
	return (0);
}
