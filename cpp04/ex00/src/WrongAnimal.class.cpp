#include "WrongAnimal.class.hpp"

WrongAnimal::WrongAnimal( void ) : _type("WrongAnimal") {
	std::cout << CYAN << "<WrongAnimal>" << RESET << " Default Constructor called" << std::endl;
	return ;
}

WrongAnimal::WrongAnimal( const WrongAnimal &a ) : _type(a._type) {
	std::cout << CYAN << "<WrongAnimal>" << RESET << " Copy Constructor called" << std::endl;
	return ;
}

WrongAnimal::WrongAnimal( const std::string &type ) : _type(type) {
	std::cout << CYAN << "<WrongAnimal>" << RESET << " Overloaded Constructor called" << std::endl;
	return ;
}

WrongAnimal::~WrongAnimal( void ) {
	std::cout << CYAN << "<WrongAnimal>" << RESET << " Default Destructor called" << std::endl;
	return ;
}

WrongAnimal &WrongAnimal::operator=( const WrongAnimal &a ) {
	std::cout << CYAN << "<WrongAnimal>" << RESET << " Overloaded operator= called" << std::endl;
	if (this != &a)
		this->_type = a._type;
	return (*this);
}

std::string WrongAnimal::getType( void ) const {
	return (this->_type);
}

void WrongAnimal::makeSound( void ) const {
	std::cout << CYAN << "<WrongAnimal>" << RESET << " I can't do any sound !!!" << std::endl;
	return ;
}
