#include "HumanA.hpp"

HumanA::HumanA( void ): _name("No name"), _weapon(new Weapon("no type")) { return ; }

HumanA::HumanA( const HumanA &h ): _name(h._name), _weapon(h._weapon) { return ; }

HumanA::HumanA( const std::string name, Weapon &w): _name(name), _weapon(&w) { return ; }

HumanA::~HumanA( void ) { return ; }

void HumanA::attack( void ) {
	std::cout << this->_name << " attacks with their "
	<< this->_weapon->getType() << std::endl;
	return ;
}
