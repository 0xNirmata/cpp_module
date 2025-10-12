#include "Span.hpp"

Span::Span(const unsigned int n) : _numberOfInt(n)
{
	this->_ptr.resize(n);
}

Span::Span(const Span &s)
{
	*this = s;
}

Span::~Span(void)
{
}

Span &Span::operator=(const Span &s)
{
	if (this != &s)
		*this = s;
	return (*this);
}

void Span::addNumber(const int n)
{
	this->_ptr.insert(	)
}

void Span::printNumbers(void)
{
	for ( unsigned int i = 0; i < this->_numberOfInt; i++)
		std::cout << this->_ptr[i] << std::endl;
}

/*int Span::shortestSpan( void ) {

}

int Span::longestSpan( void ) {

}*/

const char *Span::NoMoreSpaceAvailableException::what(void) const throw()
{
	return ("No more space available in the container");
}
