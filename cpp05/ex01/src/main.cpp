#include <iostream>

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main( void ) {
	std::cout << " **** FIRST PART ( Creation of Form 1 ) **** \n" << std::endl;
	Form form1("classified files", 25, 100);
	Bureaucrat mike("mike", 10);
	try {
		std::cout << form1 << std::endl;

		form1.beSigned(mike);
		std::cout << std::endl;
		form1.beSigned(mike);
	}
	catch( const std::exception &e ) {
		std::cerr << e.what() << "\n";
	}

	std::cout << "\n\n **** SECOND PART ( Copy of Form1 into Form2 ) *** \n" << std::endl;
	Form *form2;
	Form form3("News letter", 10, 50);
	Bureaucrat darill("darill", 150);
	Bureaucrat mickaela("mickaela", 1);

	form2 = &form1;

	std::cout << darill << std::endl;
	std::cout << mickaela << std::endl;

	try {

		std::cout << *form2 << std::endl;

		form2->beSigned(darill);
	}
	catch( const std::exception &e ) {
		std::cerr << e.what() << "\n";
	}

	std::cout << "\n" << form3 << std::endl;

	try {
		darill.signForm(form3);
	} catch( const std::exception &e ) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << std::endl;

	mickaela.signForm(form3);

	// END
	std::cout << "\n" << std::endl;

	return (0);
}