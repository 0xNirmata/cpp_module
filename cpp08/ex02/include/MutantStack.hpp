#pragma once

#include <stack>
#include <string>
#include <iostream>
#include <algorithm>

template <typename T>
class MutantStack : public std::stack <T> {

	private:

	public:
		MutantStack( void );
		template <typename Pt>
		struct iterator {
			
		};

};

template <typename T>
MutantStack<T>::MutantStack( void ) {
	std::cout << "Test" << std::endl;
}