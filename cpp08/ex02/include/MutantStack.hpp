#pragma once

#include <iostream>
#include <stack>

template <typename T>
class MutantStack : public std::stack<T> {
	public:
		MutantStack( void ) { }

		MutantStack( const MutantStack &m ) { *this = m; }

		~MutantStack( void ) { }

		MutantStack &operator=( const MutantStack &m ) {
			if( this != &m )
				*this->c = m.c;
			return (*this);
		}

		typedef typename std::stack<T>::container_type::iterator iterator;

		iterator begin( void ) { return (this->c.begin()); }

		iterator end( void ) { return (this->c.end()); }

	private:

};
