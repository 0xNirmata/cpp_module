#include "ScavTrap.class.hpp"

ScavTrap::ScavTrap( void ): ClapTrap("No name", 100, 50, 20) {
	std::cout << MAGENTA << "<ScavTrap> " << RESET << "Default Constructor called." << std::endl;
	return ;
}

ScavTrap::~ScavTrap( void ) {
	std::cout << RED << "<ScavTrap> " << RESET << "Destructor called." << std::endl;
	return ;
}

ScavTrap::ScavTrap( const ScavTrap &c ): ClapTrap(c) {
	std::cout << MAGENTA << "<ScavTrap> " << RESET << "Copy Constructor called." << std::endl;
	return ;
}

ScavTrap::ScavTrap( const std::string name ): ClapTrap(name, 100, 50, 20) {
	std::cout << MAGENTA << "<ScavTrap> " << RESET << "Overloaded Constructor called." << std::endl;
	return ;
}

ScavTrap &ScavTrap::operator=( const ScavTrap &c ) {
	std::cout << MAGENTA << "<ScavTrap> " << RESET << "Overloaded operator= called." << std::endl;
	if (this != &c)
		ClapTrap::operator=(c);
	return (*this);
}

void ScavTrap::attack(const std::string &name ) {
	ClapTrap::attack(name);
	return ;
}