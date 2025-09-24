#include <iostream>
#include <ctime>
#include <cstdlib>

#include "Base.hpp"

Base *generate( void ) {
	std::srand(std::time(NULL));
	int random = std::rand() % 3;

	switch (random) {
		case 0:
			return new A();
		case 1:
			return new B();
		case 2:
			return new C();
		default:
			return new A();;
	}
}

void identify( Base *p ) {
	if (dynamic_cast<A *>(p)) {
		std::cout << "Type: Class A" << std::endl;
	} else if (dynamic_cast<B *>(p)) {
		std::cout << "Type: Class B" << std::endl;
	} else if (dynamic_cast<C *>(p)) {
		std::cout << "Type: Class C" << std::endl;
	} else {
		std::cout << "Type: undifined" << std::endl;
	}
}

void identify( Base &p ) {
	try {
		(void)dynamic_cast<A &>(p);
		std::cout << "Type: A" << std::endl;
		return ;
	} catch (const std::exception &e) {
		std::cerr << "Not type A" << std::endl;
	}

	try {
		(void)dynamic_cast<B &>(p);
		std::cout << "Type: B" << std::endl;
		return ;
	} catch (const std::exception &e) {
		std::cerr << "Not type B" << std::endl;
	}

	try {
		(void)dynamic_cast<C &>(p);
		std::cout << "Type: C" << std::endl;
		return ;
	} catch (const std::exception &e) {
		std::cerr << "Not type A" << std::endl;
	}
	std::cout << "type: undefined" << std::endl;
}

int main( void ) {
	Base *b = generate();

	identify(*b);
	identify(b);

	return (0);
}