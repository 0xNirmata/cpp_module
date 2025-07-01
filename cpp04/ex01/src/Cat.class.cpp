#include "Cat.class.hpp"

Cat::Cat( void ): Animal() {
	std::cout << GREEN << "<Cat>" << RESET << " Default Constructor called" << std::endl;
	this->_type = "Cat";
	this->_brain = new Brain();
	if (!this->_brain)
	{
		perror("Cat brain allocation failed");
		std::cout << "Exiting program" << std::endl;
		exit(1);
	}
	return ;
}

Cat::Cat( Cat &d ): Animal() {
	std::cout << GREEN << "<Cat>" << RESET << " Copy Constructor called" << std::endl;
	*this = d;
	return ;
}

Cat::~Cat( void ) {
	std::cout << GREEN << "<Cat>" << RESET << " Default Destructor called" << std::endl;
	delete(this->_brain);
	return ;
}

Cat &Cat::operator=( const Cat &d ) {
	std::cout << GREEN << "<Cat>" << RESET << " Overlaoded operator= called" << std::endl;
	if (this != &d)
	{
		this->_type = d._type;
		this->_brain = new Brain();
		if (!this->_brain)
		{
			perror("Cat brain allocation failed");
			std::cout << "Exiting program" << std::endl;
			exit(1);
		}
		*this->_brain = *d._brain;
	}
	return (*this);
}

void Cat::makeSound( void ) const {
	std::cout << GREEN << "<Cat>" << RESET << " Miaou Miaou !" << std::endl;
	return ;
}

void Cat::showIdeas( void ) const {
	std::string *tab = this->_brain->getIdeas();

	for (int i = 0; i < 3; i++)
		std::cout << tab[i] << std::endl;
	return ;
}

void Cat::setIdeas( const int &i, const std::string &ideas ) {
	this->_brain->setIdeas(i, ideas);
	return ;
}
