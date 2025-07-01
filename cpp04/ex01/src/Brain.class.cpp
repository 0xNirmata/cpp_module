#include "Brain.class.hpp"

Brain::Brain( void ) {
	std::cout << GREEN << "<Brain>" << RESET << " Default Constructor called" << std::endl;
	return ;
}

Brain::Brain( const Brain &b ) {
	std::cout << GREEN << "<Brain>" << RESET << " Copy Constructor called" << std::endl;
	for (int i = 0; i < this->_lenght; i++)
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

std::string *Brain::getIdeas( void ) {
	return (this->_ideas);
}

void Brain::setIdeas( const int &i, const std::string &idea ) {
	std::cout << "[DEBUG] Brain this: " << this << std::endl;
	std::cout << "[DEBUG] Writing '" << idea << "' i = " << i << std::endl;

	if (i < 0 || i >= this->_lenght) {
		std::cerr << "Invalid index: " << i << std::endl;
		return;
	}

	for (int j = 0; j < i; j++)
		this->_ideas[j] = idea;
}
