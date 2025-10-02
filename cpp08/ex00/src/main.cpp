#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

#include "easyfind.hpp"

int main( void ) {
	std::vector<int> v(5);
	v.push_back(1);
	v.push_back(3);
	v.push_back(4);
	v.push_back(6);
	v.push_back(9);

	std::cout << "Part 1: searching 2 ( expected outcome: Exception thrown )" << std::endl;
	try {
		easyfind(v, 2);
	} catch ( const NotFoundValueException &e ) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "Part 1: searching 6 ( expected outcome: printed value )" << std::endl;
	try {
		easyfind(v, 6);
	} catch ( const NotFoundValueException &e ) {
		std::cerr << e.what() << std::endl;
	}

	return (0);
}
