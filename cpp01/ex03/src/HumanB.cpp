#include "HumanB.hpp"

HumanB::HumanB( void ): _name("No name"), _weapon(new Weapon("no name")) { return ; }

HumanB::HumanB( const HumanB &h ): _name(h._name), _weapon(h._weapon) { return ; }

HumanB::HumanB( const std::string name ): _name(name), _weapon(new Weapon("no type")) { return ; }

HumanB::~HumanB( void ) { return ; }

void HumanB::attack( void ) {
	std::cout << this->_name << " attacks with their "
	<< this->_weapon->getType() << std::endl;
	return ;
}

void HumanB::setWeapon( Weapon &w ) {
	delete(this->_weapon);
	this->_weapon = &w;
	return ;
}