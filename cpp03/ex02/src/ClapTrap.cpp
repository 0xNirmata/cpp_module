#include "ClapTrap.class.hpp"


//? Constructor / Destructor
ClapTrap::ClapTrap( void ): _name("No name"), _hit(10), _energy(10), _attack(0) {
	std::cout << GREEN << "<ClapTrap> " << RESET << "Default Constructor called." << std::endl;
	return ;
}

ClapTrap::~ClapTrap( void ) {
	std::cout << RED << "<ClapTrap> " << RESET << "Default Destructor called." << std::endl;
	return ;
}

ClapTrap::ClapTrap( const ClapTrap &c ): _name(c._name), _hit(c._hit),
_energy(c._energy), _attack(c._attack)
{
	std::cout << GREEN << "<ClapTrap> " << RESET << "Copy Constructor called." << std::endl;
	return ;
}

ClapTrap::ClapTrap( std::string name ): _name(name), _hit(10), _energy(10), _attack(0) {
	std::cout << GREEN << "<ClapTrap> " << RESET << "Overloaded Constructor called." << std::endl;
	return ;
}

ClapTrap::ClapTrap( std::string name, unsigned int hit, unsigned int energy, unsigned int attack ):
_name(name), _hit(hit), _energy(energy), _attack(attack)
{
	std::cout << GREEN << "<ClapTrap> " << RESET << "Overloaded Constructor called." << std::endl;
	return ;
}

ClapTrap &ClapTrap::operator=( const ClapTrap &c )
{
	std::cout << GREEN << "<ClapTrap> " << RESET << "Overloaded operator= called." << std::endl;
	if (this != &c) {
		this->_name = c._name;
		this->_hit = c._hit;
		this->_energy = c._energy;
		this->_attack = c._attack;
	}
	return (*this);
}


//? Methods
void	ClapTrap::attack( const std::string &target ) {
	if (this->_energy <= 0) {
		std::cout	<< BRED << "<ClapTrap>" << RESET << " <" << GREEN << this->_name << RESET
					<< "> as no energy left he can't attack <"
					<< MAGENTA << target << RESET << ">" << std::endl;
		return ;
	}
	this->_energy--;
	std::cout	<< BRED << "<ClapTrap>" << RESET << " <" << GREEN << this->_name << RESET
				<< "> attacks <" << BRED << target << RESET << ">, causing <"
				<< MAGENTA << this->_attack << RESET << "> points of damage!" << std::endl;
	return ;
}

void	ClapTrap::takeDamage( unsigned int amount ) {
	this->_hit -= amount;
	if (this->_hit < 0)
		this->_hit = 0;
	std::cout	<< BRED << "<ClapTrap>" << RESET << " <" << GREEN << this->_name << RESET
				<< "> take <" << BRED << amount << RESET << "> points of damage. <"
				<< GREEN << this->_hit  << RESET << "> life point left." << std::endl;
	return ;
}

void	ClapTrap::beRepaired( unsigned int amount ) {
	if (this->_energy <= 0) {
		std::cout	<< BRED << "<ClapTrap>" << RESET << " <" << GREEN << this->_name << RESET
					<< "> as no energy left he can't repair himself." << std::endl;
		return ;
	}
	this->_energy--;
	std::cout	<< BRED << "<ClapTrap>" << RESET << " <" << GREEN << this->_name << RESET
				<< "> repair himself <" << CYAN << amount << RESET
				<< "> point." << std::endl;
	return ;
}
