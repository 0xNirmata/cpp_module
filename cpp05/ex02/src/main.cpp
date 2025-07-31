#include <iostream>

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"

int	main( void ) {
	std::cout << " **** ShrubberyCreationForm PART **** " << std::endl;

	Bureaucrat tom("tom", 150);
	Bureaucrat mike("mike", 140);
	Bureaucrat mickaela("mickaela", 137);
	ShrubberyCreationForm first("demi");

	std::cout << first << std::endl;
	std::cout << tom << "\nTom will try to sign ( exception grade to low expected ).\n" << std::endl;

	try {
		tom.signForm(first);
	} catch( const std::exception &e ) {
		std::cerr << e.what() << "\n\n";
	}

	std::cout << first << std::endl;
	std::cout << mike << "\nMike will try to sign -> excetute ( exception grade to low expected ).\n" << std::endl;

	try {
		first.beSigned(mike);
		first.execute(mike);
	} catch( const std::exception &e ) {
		std::cerr << e.what() << "\n\n";
	}

	std::cout << first << std::endl;
	std::cout << mickaela << "\nMikaela will try to sign -> excetute ( exception already signed expected ).\n" << std::endl;

	try {
		first.beSigned(mickaela);
		first.execute(mickaela);
	} catch( const std::exception &e ) {
		std::cerr << e.what() << "\n\n";
	}

	std::cout << first << std::endl;
	std::cout << mickaela << "\nMikaela will try to excetute ( no exception expected ).\n" << std::endl;

	try {
		first.execute(mickaela);
	} catch( const std::exception &e ) {
		std::cerr << e.what() << "\n\n";
	}

	std::cout << " **** RobotomyRequestForm PART **** " << std::endl;

	return (0);
}