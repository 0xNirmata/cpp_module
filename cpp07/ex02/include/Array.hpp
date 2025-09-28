#pragma once

#include <iostream>

template <typename T>
class Array {
	private:
		T *_array;
		size_t _size;

	public:
		// ANCHOR CONSTRUCTOR / DESTRUCTOR
		Array( void );
		Array( unsigned int n );
		Array( const Array<T> &a );
		~Array( void );

		// ANCHOR OPERATORS
		Array<T> &operator=( const Array<T> &a );
		T &operator[]( size_t pos ) const;

		// ANCHOR OTHER FUNCTIONS
		size_t size( void );
};

template <typename T>
Array<T>::Array( void ) {
	_array = NULL;
	_size = 0;
}

template <typename T>
Array<T>::Array( unsigned int n ): _array( new T[n]), _size(n) { }

template <typename T>
Array<T>::Array( const Array<T> &a ) {
	this->_array = NULL;
	*this = a;
}

template <typename T>
Array<T>::~Array( void ) {
	delete[] this->_array;
}

template <typename T>
Array<T> &Array<T>::operator=( const Array<T> &a ) {
	if (this->_array != NULL)
		delete[] this->_array;

	this->_size = a._size;
	this->_array = new T[this->_size];
	for (size_t i = 0; i < this->_size; i++) {
		this->_array[i] = a._array[i];
	}

	return (*this);
}

template <typename T>
T &Array<T>::operator[]( size_t pos ) const {
	if (pos >= this->_size) {
		throw std::out_of_range("out of range");
	}
	return (this->_array[pos]);
}

template <typename T>
size_t Array<T>::size( void ) {
	return (this->_size);
}
