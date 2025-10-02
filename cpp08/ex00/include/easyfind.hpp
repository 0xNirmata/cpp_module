#pragma once

#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

class NotFoundValueException : public std::exception {
	public:
		const char *what() const throw() {
			return ("Value not found");
		}
};

// T is supposed to be container of interger and the int is the number searched
template <typename T>
void easyfind( T &adr, int occ) {
	typename T::iterator it = std::find(adr.begin(), adr.end(), occ);
	if (it == adr.end())
		throw NotFoundValueException();
	std::cout << "Value found: " << occ << std::endl;
}
