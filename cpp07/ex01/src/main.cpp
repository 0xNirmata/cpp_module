#include <iostream>

#include "iter.hpp"

int main( void ) {
	{
		size_t t = 10;
		int ar[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };

		std::cout << "Add one (int):" << std::endl;

		iter<int>(ar, t, add_one<int>);
		for (size_t i = 0; i < t; i++) {
			std::cout << "[" << i << "]" << ar[i] << std::endl;
		}
	}

	std::cout << std::endl;

	{
		size_t t = 10;
		float ar[] = { 0.0, 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9 };

		std::cout << "Add one (float):" << std::endl;

		iter<float>(ar, t, add_one<float>);
		for (size_t i = 0; i < t; i++) {
			std::cout << "[" << i << "]" << ar[i] << std::endl;
		}
	}

	std::cout << std::endl;

	{
		size_t t = 5;
		char ar[] = { 'a', 'b', 'c', 'd', 'e' };

		std::cout << "Add one (char):" << std::endl;

		iter<char>(ar, t, add_one<char>);
		for (size_t i = 0; i < t; i++) {
			std::cout << "[" << i << "]" << ar[i] << std::endl;
		}
	}
}
