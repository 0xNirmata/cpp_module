#pragma once

# include <algorithm>
# include <iostream>
# include <vector>
# include <exception>

class Span {

	private:
		unsigned int _numberOfInt;
		std::vector<int> _ptr;

	public:
		Span(const unsigned int n);
		Span(const Span &s);
		~Span(void);
		Span &operator=(const Span &s);

		void addNumber(const int n);
		int shortestSpan(void);
		int longestSpan(void);

		class NoMoreSpaceAvailableException : public std::exception {
			public:
				virtual const char *what(void) const throw();
		};

		class TooFewNumberToFindSpanException : public std::exception {
			public:
				virtual const char *what(void) const throw();
		};
};
