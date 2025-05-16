#include "Fixed.class.hpp"

const int Fixed::_fractionalPart = 8;

Fixed::Fixed( void ): _rawBits(0) {
	std::cout << "Default Constructor called" << std::endl;
	return ;
}

Fixed::Fixed ( const Fixed &f ) {
	std::cout << "Copy constructor called" << std::endl;
	*this = f;
	return ;
}

Fixed::~Fixed( void ) {
	std::cout << "Destructor called" << std::endl;
	return ;
}

Fixed &Fixed::operator=( const Fixed &f ) {
	std::cout << "Copy assignement operator called" << std::endl;
	if (this != &f)
		this->_rawBits = f.getRawBits();
	return (*this);
}

int Fixed::getRawBits( void ) const {
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_rawBits);
}

void Fixed::setRawBits( int const raw ) {
	std::cout << "setRawBits member function called" << std::endl;
	this->_rawBits = raw;
	return ;
}
