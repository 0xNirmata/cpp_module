#include "Animal.class.hpp"

Animal::Animal( void ) : _type("Animal") {
	std::cout << CYAN << "<Animal>" << RESET << " Default Constructor called" << std::endl;
	this->_brain = new Brain("No ideas is this animal brain!!");
	return ;
}

Animal::Animal( const Animal &a ) : _type(a._type) {
	std::cout << CYAN << "<Animal>" << RESET << " Copy Constructor called" << std::endl;
	this->_brain = new Brain(*a._brain);
	return ;
}

Animal::Animal( const std::string &type ) : _type(type) {
	std::cout << CYAN << "<Animal>" << RESET << " Overloaded Constructor called" << std::endl;
	this->_brain = new Brain("No ideas is this animal brain!!");
	return ;
}

Animal::~Animal( void ) {
	std::cout << CYAN << "<Animal>" << RESET << " Default Destructor called" << std::endl;
	delete(this->_brain);
	return ;
}

Animal &Animal::operator=( const Animal &a ) {
	std::cout << CYAN << "<Animal>" << RESET << " Overloaded operator= called" << std::endl;
	if (this != &a)
	{
		this->_type = a._type;
		delete(this->_brain);
		this->_brain = new Brain(*a._brain);
	}
	return (*this);
}

std::string Animal::getType( void ) const {
	return (this->_type);
}

void Animal::makeSound( void ) const {
	std::cout << CYAN << "<Animal>" << RESET << " I can't do any sound !!!" << std::endl;
	return ;
}

void Animal::showIdeas( void ) const {
	this->_brain->getIdeas();
	return ;
}
