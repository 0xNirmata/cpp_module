#include <iostream>

#include "Bureaucrat.hpp"

int	main( void ) {
	// Constructor by copy tests
	const Bureaucrat test;
	const Bureaucrat test1(test);

	std::cout << test << std::endl;
	std::cout << test1 << std::endl;

	// ERROR HANDLING
	std::cout << "Try create an object with grade 151 : " << std::endl;
	try {
		Bureaucrat("Jean", 151);
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}

	std::cout << std::endl;

	std::cout << "Try create an object with grade 0 : " << std::endl;
	try {
		Bureaucrat("Michel", 0);
	}
	catch(const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << std::endl;

	// WITH NO ERRORS
	Bureaucrat mickaela("Mickaela", 1);
	Bureaucrat louis("Louis", 150);

	// MICKAELA
	std::cout << "\n\n**** First Bureaucrat ****\n\n" << std::endl;
	std::cout << mickaela << std::endl;
	std::cout << "Name: " << mickaela.getName() << std::endl;
	std::cout << "Grade: " << mickaela.getGrade() << std::endl;

	try {
		mickaela.incrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << std::endl;

	std::cout << "\nAfter incrementation: " << mickaela << std::endl;

	try {
		mickaela.decrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << std::endl;

	std::cout << "\nAfter decrementation: " << mickaela << std::endl;

	// LOUIS
	std::cout << "\n\n**** Second Bureaucrat ****\n\n" << std::endl;
	std::cout << louis << std::endl;
	std::cout << "Name: " << louis.getName() << std::endl;
	std::cout << "Grade: " << louis.getGrade() << std::endl;

	try {
		louis.incrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << std::endl;

	std::cout << "\nAfter incrementation: " << louis << std::endl;

	try {
		louis.decrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << std::endl;

	std::cout << "\nAfter decrementation: " << louis << std::endl;

	try {
		louis.decrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << std::endl;

	std::cout << "\nAfter second decrementation: " << louis << std::endl;

	// END AND DESTRUCTIONS
	std::cout << "\n\n FIN DU PROGRAMME \n" << std::endl;

	return (0);
}