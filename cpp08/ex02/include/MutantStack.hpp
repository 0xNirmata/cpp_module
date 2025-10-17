#pragma once

#include <stack>
#include <string>
#include <iostream>
#include <iterator>
#include <algorithm>

template <typename T>
class MutantStack : public std::stack <T> {

	private:

	public:
		MutantStack( void );
		MutantStack( const MutantStack<T> &m );
		~MutantStack( void );
		MutantStack &operator=( const MutantStack<T> &m );

		struct iterator {
			
		};
		iterator begin( void );
		iterator end( void );

};

template <typename T>
MutantStack<T>::MutantStack( void ) { }

template <typename T>
MutantStack<T>::MutantStack( const MutantStack<T> &m ) {
	if ( this != &m )
		*this = m;
}

template <typename T>
MutantStack<T>::~MutantStack( void ) { }

template <typename T>
MutantStack<T> &MutantStack<T>::operator=( const MutantStack<T> &m ) {
	if ( this != &m ) {
		*this = &m;
	}
	return (*this);
}
