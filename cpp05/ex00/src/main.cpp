#include <iostream>

#include "Bureaucrat.hpp"

int	main( void ) {
	{
		// Constructor by copy tests
		const Bureaucrat test;
		const Bureaucrat test1(test);

		std::cout << test << std::endl;
		std::cout << test1 << std::endl;

		// ERROR HANDLING
		//* This one should throw an error bc cant create bureaucrate
		//* With a rank lowest than 150
		std::cout << "Try create an object with grade 151 : " << std::endl;
		try {
			Bureaucrat("Jean", 151);
		}
		catch(const std::exception& e) {
			std::cerr << e.what() << '\n';
		}

		std::cout << std::endl;

		//* This one should throw an error bc cant create bureaucrate
		//* With a rank highest than 1
		std::cout << "Try create an object with grade 0 : " << std::endl;
		try {
			Bureaucrat("Michel", 0);
		}
		catch(const std::exception &e) {
			std::cerr << e.what() << "\n";
		}

		std::cout << std::endl;
	}

	std::cout << std::endl;

	// WITH NO ERRORS
	Bureaucrat mickaela("Mickaela", 1);
	Bureaucrat louis("Louis", 150);

	// MICKAELA
	std::cout << "\n\n**** First Bureaucrat ****\n\n" << std::endl;
	std::cout << mickaela << std::endl;

	std::cout << std::endl;

	std::cout << "Try to increment mickaela grade ( its already 1 )"
				<< " execption expected: " << std::endl;
	try {
		mickaela.incrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what();
	}
	std::cout << "\nAfter incrementation: " << mickaela << std::endl;
	std::cout << std::endl;

	std::cout << "Try to decrement mickaela grade ( its 1 )"
				<< " no execption expected: " << std::endl;
	try {
		mickaela.decrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what();
	}
	std::cout << "\nAfter decrementation: " << mickaela << std::endl;
	std::cout << std::endl;

	// LOUIS
	std::cout << "\n\n**** Second Bureaucrat ****\n\n" << std::endl;

	std::cout << "Try to increment louis grade ( its 150 )"
				<< " no execption expected: " << std::endl;
	std::cout << louis;
	try {
		louis.incrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what();
	}
	std::cout << "After incrementation: " << louis << std::endl;
	std::cout << std::endl;

	std::cout << "Try to decrement louis grade ( its 149 )"
				<< " no execption expected: " << std::endl;
	std::cout << louis;
	try {
		louis.decrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what();
	}
	std::cout << "After decrementation: " << louis << std::endl;
	std::cout << std::endl;

	std::cout << "Try to decrement louis grade ( its already 150 )"
				<< " execption expected: " << std::endl;
	std::cout << louis;
	try {
		louis.decrementGrade();
	}
	catch (const std::exception &e) {
		std::cerr << e.what();
	}
	std::cout << "\nAfter second decrementation: " << louis << std::endl;
	std::cout << std::endl;

	// END AND DESTRUCTIONS
	std::cout << "\n\n FIN DU PROGRAMME \n" << std::endl;

	return (0);
}