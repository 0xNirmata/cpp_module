#include "Cat.class.hpp"

Cat::Cat( void ): Animal( "Cat") {
	std::cout << GREEN << "<Cat>" << RESET << " Default Constructor called" << std::endl;
	this->_brain = new Brain();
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

void Cat::showIdeas( void ) const {
	std::string *tab = this->_brain->getIdeas();

	for (int i = 0; i < ; i++)
		std::cout << tab[i] << std::endl;
	return ;
}

void Cat::setIdeas( const int &i, const std::string &ideas ) {
	this->_brain->setIdeas(i, ideas);
	return ;
}
