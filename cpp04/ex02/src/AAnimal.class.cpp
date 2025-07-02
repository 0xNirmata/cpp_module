#include "AAnimal.class.hpp"

AAnimal::AAnimal( void ) : _type("AAnimal") {
	std::cout << CYAN << "<AAnimal>" << RESET << " Default Constructor called" << std::endl;
	return ;
}

AAnimal::AAnimal( const AAnimal &a ) : _type(a._type) {
	std::cout << CYAN << "<AAnimal>" << RESET << " Copy Constructor called" << std::endl;
	return ;
}

AAnimal::~AAnimal( void ) {
	std::cout << CYAN << "<AAnimal>" << RESET << " Default Destructor called" << std::endl;
	return ;
}

AAnimal &AAnimal::operator=( const AAnimal &a ) {
	std::cout << CYAN << "<AAnimal>" << RESET << " Overloaded operator= called" << std::endl;
	if (this != &a)
		this->_type = a._type;
	return (*this);
}

std::string AAnimal::getType( void ) const {
	return (this->_type);
}
