#include "ScavTrap.class.hpp"

ScavTrap::ScavTrap( void ): ClapTrap() {
	std::cout << GREEN << "Default ScavTrap Constructor" << RESET << " called." << std::endl;
	return ;
}

ScavTrap::~ScavTrap( void ) {
	std::cout << GREEN << "Default ScavTrap Destructor" << RESET << " called." << std::endl;
	return ;
}

void ScavTrap::attack( const std::string &name ) {
	std::cout << "attacked :" << name << std::endl;
	return ;
}