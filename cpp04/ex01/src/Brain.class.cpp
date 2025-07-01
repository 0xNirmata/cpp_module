#include "Brain.class.hpp"

Brain::Brain( void ) {
	std::cout << GREEN << "<Brain>" << RESET << " Default Constructor called" << std::endl;
	return ;
}

Brain::Brain( const Brain &b ) {
	std::cout << GREEN << "<Brain>" << RESET << " Copy Constructor called" << std::endl;
	for (int i = 0; i < 100; i++)
		this->_ideas[i] = b._ideas[i];
	return ;
}

Brain::Brain( const int &i, const std::string &idea ) {
	std::cout << GREEN << "<Brain>" << RESET << " Default Constructor called" << std::endl;
	for(int j = 0; j < i; j++)
		this->_ideas[j] = idea;
	return ;
}

Brain::~Brain( void ) {
	std::cout << GREEN << "<Brain>" << RESET << " Default Destructor called" << std::endl;
	return ;
}

Brain &Brain::operator=( const Brain &b ) {
	std::cout << GREEN << "<Brain>" << RESET << " Overlaoded operator= called" << std::endl;
	if (this != &b)
		*this = b;
	return (*this);
}

std::string Brain::getIdeas( const int &i ) {
	return (this->_ideas[i]);
}

void Brain::setIdeas( const int &i, const std::string &idea ) {

	if (i < 0 || i >= 100) {
		std::cerr << "Invalid index: " << i << std::endl;
		return;
	}

	for (int j = 0; j < i; j++)
		this->_ideas[j] = idea;
}
