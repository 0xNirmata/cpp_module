
#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "Span.hpp"

int main()
{
	Span sp = Span(5);
	Span sp2 = sp;
	Span sp3(sp);

	try {
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(19);
		sp.addNumber(11);
		sp.addNumber(11);
		sp.addNumber(11);
		sp.addNumber(11);
		sp.addNumber(11);
	} catch ( const std::exception &e ) {
		std::cerr << e.what() << std::endl;
	}
	
	//std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	return 0;
}
