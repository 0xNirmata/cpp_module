#include "WrongCat.class.hpp"

WrongCat::WrongCat( void ): WrongAnimal( "WrongCat" ) {
	std::cout << GREEN << "<WrongCat>" << RESET << " Default Constructor called" << std::endl;
	return ;
}

WrongCat::WrongCat( const WrongCat &d ): WrongAnimal(d) {
	std::cout << GREEN << "<WrongCat>" << RESET << " Copy Constructor called" << std::endl;
	return ;
}

WrongCat::WrongCat( const std::string &type ): WrongAnimal(type) {
	std::cout << GREEN << "<WrongCat>" << RESET << " Overloaded Constructor called" << std::endl;
	return ;
}

WrongCat::~WrongCat( void ) {
	std::cout << GREEN << "<WrongCat>" << RESET << " Default Destructor called" << std::endl;
	return ;
}

WrongCat &WrongCat::operator=( const WrongCat &d ) {
	std::cout << GREEN << "<WrongCat>" << RESET << " Overlaoded operator= called" << std::endl;
	if (this != &d)
		*this = d;
	return (*this);
}

void WrongCat::makeSound( void ) const {
	std::cout << GREEN << "<WrongCat>" << RESET << " Miaou Miaou !" << std::endl;
	return ;
}