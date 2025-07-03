#include "Weapon.hpp"

Weapon::Weapon( void ): _type("no type") { return ; }

Weapon::Weapon( const Weapon &w ): _type(w._type) { return ; }

Weapon::Weapon( std::string type ): _type(type) { return ; }

Weapon::~Weapon( void ) { return ; }

const std::string &Weapon::getType( void ) { return (this->_type); }

void Weapon::setType( std::string type ) {
	_type = type;
	return ;
}
