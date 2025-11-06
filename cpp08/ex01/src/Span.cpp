#include "Span.hpp"

Span::Span( const unsigned int n ) : _numberOfInt(n) { }

Span::Span( const Span &s ) { *this = s; }

Span::~Span( void ) { }

Span &Span::operator=( const Span &s )
{
	if (this != &s) {
		this->_numberOfInt = s._numberOfInt;
		this->_ptr = s._ptr;
	}
	return (*this);
}

void Span::addNumber( const int n ) {
	if (this->_ptr.size() >= this->_numberOfInt)
		throw NoMoreSpaceAvailableException();
	this->_ptr.push_back(n);
}

int Span::shortestSpan( void ) {
	if (this->_numberOfInt <= 1)
		throw ToFewNumberToFindSpanException();

	std::vector<int> tmp(this->_ptr);
	std::sort(this->_ptr.begin(), this->_ptr.end());
	int min = this->_ptr[1] - this->_ptr[0];
	for (size_t i = 2; i < this->_ptr.size(); i++)
		if (this->_ptr[i] - this->_ptr[i - 1] < min)
			min = this->_ptr[i] - this->_ptr[i - 1];
	return (min);
}

int Span::longestSpan( void ) {
	if (this->_numberOfInt <= 1)
		throw ToFewNumberToFindSpanException();

	std::vector<int>::iterator min = std::min_element( this->_ptr.begin(), this->_ptr.end() );
	std::vector<int>::iterator max = std::max_element( this->_ptr.begin(), this->_ptr.end() );

	return ( *max - *min );
}

const char *Span::NoMoreSpaceAvailableException::what( void ) const throw()
{
	return ("No more space available in the container");
}

const char *Span::ToFewNumberToFindSpanException::what( void ) const throw() {
	return ("To few number to find a span");
}
