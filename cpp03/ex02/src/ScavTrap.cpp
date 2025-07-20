#include "ScavTrap.class.hpp"

ScavTrap::ScavTrap( void ): ClapTrap("No name", 100, 50, 20) {
	std::cout << PURPLE << "<ScavTrap> " << RESET << "Default Constructor called." << std::endl;
	return ;
}

ScavTrap::~ScavTrap( void ) {
	std::cout << BROWN << "<ScavTrap> " << RESET << "Destructor called." << std::endl;
	return ;
}

ScavTrap::ScavTrap( const ScavTrap &c ): ClapTrap(c) {
	std::cout << PURPLE << "<ScavTrap> " << RESET << "Copy Constructor called." << std::endl;
	return ;
}

ScavTrap::ScavTrap( const std::string &name ): ClapTrap(name, 100, 50, 20) {
	std::cout << PURPLE << "<ScavTrap> " << RESET << "Overloaded Constructor called." << std::endl;
	return ;
}

ScavTrap &ScavTrap::operator=( const ScavTrap &c ) {
	std::cout << PURPLE << "<ScavTrap> " << RESET << "Overloaded operator= called." << std::endl;
	if (this != &c)
		ClapTrap::operator=(c);
	return (*this);
}

//? Methods
void	ScavTrap::attack( const std::string &target ) {
	if (_energy <= 0) {
		std::cout	<< PURPLE << "<ScavTrap>" << RESET << " <" << GREEN << _name << RESET
					<< "> as no energy left he can't attack <"
					<< PURPLE << target << RESET << ">" << std::endl;
		return ;
	}
	_energy--;
	std::cout	<< PURPLE << "<ScavTrap>" << RESET << " <" << GREEN << this->_name << RESET
				<< "> attacks <" << BRED << target << RESET << ">, causing <"
				<< PURPLE << this->_attack << RESET << "> points of damage!" << std::endl;
	return ;
}

void ScavTrap::guardGate( void ) const {
	std::cout	<< PURPLE << "<ScavTrap>" << RESET << " <" << GREEN << _name << RESET
				<< "> is now in guard mode !" << std::endl;
	return ;
}
