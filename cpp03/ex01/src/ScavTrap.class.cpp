#include "ScavTrap.class.hpp"

ScavTrap::ScavTrap( void ) {
	std::cout << GREEN << "Default ScavTrap Constructor" << RESET << " called." << std::endl;
	ClapTrap("No name", 100, 50, 20);
	return ;
}

ScavTrap::~ScavTrap( void ) {
	std::cout << GREEN << "Default ScavTrap Destructor" << RESET << " called." << std::endl;
	return ;
}