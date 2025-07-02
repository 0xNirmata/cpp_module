#include "Dog.class.hpp"

Dog::Dog( void ): AAnimal() {
	std::cout << GREEN << "<Dog>" << RESET << " Default Constructor called" << std::endl;
	this->_type = "Dog";
	this->_brain = new Brain();
	if (!this->_brain)
	{
		perror("Dog brain allocation failed");
		std::cout << "Exiting program" << std::endl;
		exit(1);
	}
	return ;
}

Dog::Dog( const Dog &d ): AAnimal(d) {
	std::cout << GREEN << "<Dog>" << RESET << " Copy Constructor called" << std::endl;
	this->_brain = new Brain(*d._brain);
	return ;
}

Dog::~Dog( void ) {
	std::cout << GREEN << "<Dog>" << RESET << " Default Destructor called" << std::endl;
	delete(this->_brain);
	return ;
}

Dog &Dog::operator=( const Dog &d ) {
	std::cout << GREEN << "<Dog>" << RESET << " Overlaoded operator= called" << std::endl;
	if (this != &d)
	{
		this->_type = d._type;
		if (this->_brain)
			delete(this->_brain);
		this->_brain = new Brain(*d._brain);
		if (!this->_brain)
		{
			perror("Dog brain allocation failed");
			std::cout << "Exiting program" << std::endl;
			exit(1);
		}
	}
	return (*this);
}

void Dog::makeSound( void ) const {
	std::cout << GREEN << "<Dog>" << RESET << " Miaou Miaou !" << std::endl;
	return ;
}

void Dog::getIdeas() const {
	for (int i = 0; i < 3; i++)
		std::cout << "Idea: " << i << " of the Dog is: "
		<< this->_brain->getIdeas(i) << std::endl;
}

void Dog::setIdeas( const int &i, const std::string &ideas ) {
	this->_brain->setIdeas(i, ideas);
	return ;
}
