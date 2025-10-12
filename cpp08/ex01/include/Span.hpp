#pragma once

#include <algorithm>
#include <iostream>
#include <vector>

class Span {

	private:
		unsigned int _numberOfInt;
		std::vector<int> _ptr;

	public:
		// ANCHOR constructors / destructors
		Span( const unsigned int n );
		Span( const Span &s );
		~Span( void );
		Span &operator=( const Span &s );

		// others
		void addNumber( const int n );
		void printSize( void );
		int shortestSpan( void );
		int longestSpan( void );

		// ANCHOR Exceptions
		class NoMoreSpaceAvailableException : public std::exception {
			public:
				const char *what( void ) const throw();
		};

		class ToFewNumberToFindSpanException : public std::exception {
			public:
				const char *what( void ) const throw();
		};

};
