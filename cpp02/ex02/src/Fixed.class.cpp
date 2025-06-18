#include "Fixed.class.hpp"

const int Fixed::_fractionalPart = 8;

Fixed::Fixed( void ): _rawBits(0) {
	//std::cout << "Default constructor called" << std::endl;
	return ;
}

Fixed::Fixed ( const Fixed &f ) {
	//std::cout << "Copy constructor called" << std::endl;
	*this = f;
	return ;
}

Fixed::Fixed( const int i ): _rawBits(i << this->_fractionalPart) {
	//std::cout << "Int constructor called" << std::endl;
	return ;
}

Fixed::Fixed( const float f ): _rawBits(roundf(f * (1 << this->_fractionalPart))) {
	//std::cout << "Float constructor called" << std::endl;
	return ;
}

Fixed::~Fixed( void ) {
	//std::cout << "Destructor called" << std::endl;
	return ;
}

int Fixed::getRawBits( void ) const {
	//std::cout << "getRawBits member function called" << std::endl;
	return (this->_rawBits);
}

void Fixed::setRawBits( int const raw ) {
	//std::cout << "setRawBits member function called" << std::endl;
	this->_rawBits = raw;
	return ;
}

int Fixed::toInt( void ) const {
	return (this->_rawBits >> this->_fractionalPart);
}

float Fixed::toFloat( void ) const {
	return ((float)this->_rawBits / (float)(1 << this->_fractionalPart));
}

std::ostream &operator<<( std::ostream &o, Fixed const &f ) {
	o << f.toFloat();
	return (o);
}

Fixed &Fixed::operator=( const Fixed &f ) {
	//std::cout << "Copy assignment operator called" << std::endl;
	if (this != &f)
		this->_rawBits = f.getRawBits();
	return (*this);
}

bool Fixed::operator==(const Fixed &f ) const {
	return (this->_rawBits == f.getRawBits());
}

bool Fixed::operator!=( const Fixed &f ) const {
	return (this->_rawBits != f.getRawBits());
}


bool Fixed::operator>( const Fixed &f ) const {
	return (this->_rawBits > f.getRawBits());
}

bool Fixed::operator<( const Fixed &f ) const {
	return (this->_rawBits < f.getRawBits());
}

bool Fixed::operator>=( const Fixed &f ) const {
	return (this->_rawBits >= f.getRawBits());
}

bool Fixed::operator<=( const Fixed &f ) const {
	return (this->_rawBits <= f.getRawBits());
}

float Fixed::operator+( const Fixed &f ) {
	return (this->toFloat() + f.toFloat());
}

float Fixed::operator-( const Fixed &f ) {
	return (this->toFloat() - f.toFloat());
}

float Fixed::operator*( const Fixed &f ) {
	return (this->toFloat() * f.toFloat());
}

float Fixed::operator/( const Fixed &f ) {
	return (this->toFloat() / f.toFloat());
}

Fixed &Fixed::operator++( void ) {
	_rawBits += 1;
	return (*this);
}

Fixed Fixed::operator++( int ) {
	Fixed tmp = *this;
	_rawBits += 1;
	return (tmp);
}

Fixed &Fixed::operator--( void ) {
	_rawBits -= 1;
	return (*this);
}

Fixed Fixed::operator--( int ) {
	Fixed tmp = *this;
	_rawBits += 1;
	return (tmp);
}

const Fixed &Fixed::min( const Fixed &f1, const Fixed &f2 ) {
	return ((f1.getRawBits() <= f2.getRawBits()) ? f1 : f2);
}

const Fixed &Fixed::max( const Fixed &f1, const Fixed &f2 ) {
	return ((f1.getRawBits() >= f2.getRawBits()) ? f1 : f2);
}

Fixed &Fixed::min( Fixed &f1, Fixed &f2 ) {
	return ((f1.getRawBits() <= f2.getRawBits()) ? f1 : f2);
}

Fixed &Fixed::max( Fixed &f1, Fixed &f2 ) {
	return ((f1.getRawBits() >= f2.getRawBits()) ? f1 : f2);
}