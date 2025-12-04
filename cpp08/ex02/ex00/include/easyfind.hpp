#pragma once

#include <iostream>
#include <algorithm>
#include <vector>
#include <exception>

class NotFoundValueException : public std::exception {
	public:
		virtual const char *what() const throw() {
			return ("Value not found");
		}
};

// T is supposed to be container of interger and the int is the number searched
template <typename T>
void easyfind( T &container, int occ) {
	typename T::iterator it = std::find(container.begin(), container.end(), occ);
	if (it == container.end())
		throw NotFoundValueException();
	std::cout << "Value found: " << occ << std::endl;
}
