#include "Zombie.hpp"

Zombie::Zombie( void ): _name("Noname") {
	std::cout << "Zombie " << GREEN << "created" << RESET << std::endl;
	return ;
}

Zombie::Zombie( const Zombie &z ): _name(z._name) {
	std::cout << "Zombie " << GREEN << "created" << RESET << std::endl;
	return ;
}

Zombie::Zombie( const std::string name ): _name(name) {
	std::cout << "Zombie " << GREEN << "created" << RESET << std::endl;
	return ;
}

Zombie::~Zombie( void ) {
	std::cout << "Zombie " << RED << "destroyed" << RESET << std::endl;
	return ;
}

void Zombie::announce( void ) {
	std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
	return ;
}

void Zombie::setName( const std::string name ) {
	this->_name = name;
	return ;
}
