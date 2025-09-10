#include <iostream>
#include "ScalarConverter.hpp"

int	main( void )
{
	std::cout << " === CHAR === " << std::endl;
	ScalarConverter::convert("p");

	std::cout << "\n" << std::endl;

	std::cout << " === INT === " << std::endl;
	ScalarConverter::convert("1283712");

	std::cout << "\n" << std::endl;

	std::cout << " === FLOAT === " << std::endl;
	ScalarConverter::convert("1283.712f");

	std::cout << "\n" << std::endl;

	std::cout << " === DOUBLE === " << std::endl;
	ScalarConverter::convert("1283.712");

	return (0);
}
