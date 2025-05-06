#include "Phonebook.hpp"

int	main( void )
{
	Phonebook	p;
	std::string	cmd;

	std::cout << "Welcome to your phonebook." << std::endl;
	while (1) {
		std::cout << "enter your command -> ";
		std::cin >> cmd;

		if (cmd == "ADD")
			p.setContactInformation();
		else if (cmd == "SEARCH")
			p.getContactInformation();
		else if (cmd == "EXIT")
			break ;
		else
			std::cout << "Enter valide command ( ADD | SEARCH | EXIT )" << std::endl;
	}
	return (0);
}
