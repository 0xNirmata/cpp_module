#include "Cat.class.hpp"

Cat::Cat( void ): AAnimal() {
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

Cat::Cat( const Cat &d ): AAnimal(d) {
	std::cout << GREEN << "<Cat>" << RESET << " Copy Constructor called" << std::endl;
	this->_brain = new Brain(*d._brain);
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
		if (this->_brain)
			delete(this->_brain);
		this->_brain = new Brain(*d._brain);
		if (!this->_brain)
		{
			perror("Cat brain allocation failed");
			std::cout << "Exiting program" << std::endl;
			exit(1);
		}
	}
	return (*this);
}

void Cat::makeSound( void ) const {
	std::cout << GREEN << "<Cat>" << RESET << " Miaou Miaou !" << std::endl;
	return ;
}

void Cat::getIdeas() const {
	for (int i = 0; i < 3; i++)
		std::cout << "Idea: " << i << " of the Cat is: "
		<< this->_brain->getIdeas(i) << std::endl;
}

void Cat::setIdeas( const int &i, const std::string &ideas ) {
	this->_brain->setIdeas(i, ideas);
	return ;
}
