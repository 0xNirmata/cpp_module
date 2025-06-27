#include "Dog.class.hpp"

Dog::Dog( void ): Animal( "Dog" ) {
	std::cout << MAGENTA << "<Dog>" << RESET << " Default Constructor called" << std::endl;
	return ;
}

Dog::Dog( const Dog &d ): Animal(d) {
	std::cout << MAGENTA << "<Dog>" << RESET << " Copy Constructor called" << std::endl;
	return ;
}

Dog::Dog( const std::string &type ): Animal(type) {
	std::cout << MAGENTA << "<Dog>" << RESET << " Overloaded Constructor called" << std::endl;
	return ;
}

Dog::~Dog( void ) {
	std::cout << MAGENTA << "<Dog>" << RESET << " Default Destructor called" << std::endl;
	return ;
}

Dog &Dog::operator=( const Dog &d ) {
	std::cout << MAGENTA << "<Dog>" << RESET << " Overlaoded operator= called" << std::endl;
	if (this != &d)
		*this = d;
	return (*this);
}

void Dog::makeSound( void ) const {
	std::cout << MAGENTA << "<Dog>" << RESET << " Wouf Wouf !" << std::endl;
	return ;
}
