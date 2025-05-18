#include "Fixed.class.hpp"

int main( void ) {
	Fixed a;
	Fixed const b( 10 );
	Fixed const c( 42.42f );
	Fixed const d( b );
	Fixed e;

	a = Fixed( 1234.4321f );
	e = a + b;
	std::cout << "d == b -> " << (d == b) << std::endl;
	std::cout << "a !=  b -> " << (a != b) << std::endl;
	std::cout << "a > c -> " << (a > c) << std::endl;
	std::cout << "d < c -> " << (d < c) << std::endl;
	std::cout << "e -> " << e << std::endl;
	return 0;
}
