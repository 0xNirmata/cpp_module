#pragma once

#include <iostream>

template <typename T>
void add_one( T &n ) {
	n++;
}

template <typename T>
void iter( T *adr, size_t lenght, void (*f)(T &)) {
	for (size_t i = 0; i < lenght; i++)
		f(adr[i]);
}
