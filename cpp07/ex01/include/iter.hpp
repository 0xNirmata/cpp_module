#pragma once

#include <iostream>

template <typename T>
void add_one( T &n ) {
	n++;
}

template <typename T, typename Func>
void iter( T *adr, size_t lenght, Func f ) {
	for (size_t i = 0; i < lenght; i++)
		f(adr[i]);
}
