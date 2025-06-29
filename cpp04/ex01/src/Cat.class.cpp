#include "Cat.class.hpp"

Cat::Cat( void ): Animal( "Cat", "<CAT> ideas" ) {
	std::cout << GREEN << "<Cat>" << RESET << " Default Constructor called" << std::endl;
	return ;
}

Cat::Cat( const Cat &d ): Animal(d) {
	std::cout << GREEN << "<Cat>" << RESET << " Copy Constructor called" << std::endl;
	return ;
}

Cat::Cat( const std::string &type ): Animal(type) {
	std::cout << GREEN << "<Cat>" << RESET << " Overloaded Constructor called" << std::endl;
	return ;
}

Cat::~Cat( void ) {
	std::cout << GREEN << "<Cat>" << RESET << " Default Destructor called" << std::endl;
	return ;
}

Cat &Cat::operator=( const Cat &d ) {
	std::cout << GREEN << "<Cat>" << RESET << " Overlaoded operator= called" << std::endl;
	if (this != &d)
		*this = d;
	return (*this);
}

void Cat::makeSound( void ) const {
	std::cout << GREEN << "<Cat>" << RESET << " Miaou Miaou !" << std::endl;
	return ;
}