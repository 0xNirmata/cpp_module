#include "FragTrap.class.hpp"

FragTrap::FragTrap( void ): ClapTrap("No name", 100, 100, 30) {
	std::cout << BLUE << "<FragTrap> " << RESET << "Default Constructor called." << std::endl;
	return ;
}

FragTrap::~FragTrap( void ) {
	std::cout << BPURPLE << "<FragTrap> " << RESET << "Default Destructor called." << std::endl;
	return ;
}

FragTrap::FragTrap( const FragTrap &c ): ClapTrap(c) {
	std::cout << BLUE << "<FragTrap> " << RESET << "Copy Constructor called." << std::endl;
	return ;
}

FragTrap::FragTrap( const std::string &name ): ClapTrap(name, 100, 100, 30) {
	std::cout << BLUE << "<FragTrap> " << RESET << "Overloaded Constructor called." << std::endl;
	return ;
}

FragTrap &FragTrap::operator=( const FragTrap &c ) {
	std::cout << BLUE << "<FragTrap> " << RESET << "Overloaded operator= called." << std::endl;
	if (this != &c)
		ClapTrap::operator=(c);
	return (*this);
}

void	FragTrap::attack( const std::string &target ) {
	if (this->_energy <= 0) {
		std::cout	<< BLUE << "<FragTrap>" << RESET << " <" << GREEN << this->_name << RESET
					<< "> as no energy left he can't attack <"
					<< BLUE << target << RESET << ">" << std::endl;
		return ;
	}
	this->_energy--;
	std::cout	<< BLUE << "<FragTrap>" << RESET << " <" << GREEN << this->_name << RESET
				<< "> attacks <" << BLUE << target << RESET << ">, causing <"
				<< BLUE << this->_attack << RESET << "> points of damage!" << std::endl;
	return ;
}

void FragTrap::highFivesGuys( void ) const {
	std::cout << BLUE << "<FragTrap> " << RESET << "Guys ! Give me a high five !!!" << std::endl;
	return ;
}
