#include <iostream>

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main( void ) {

	std::cout << " **** FIRST PART **** \n" << std::endl;
	Form form1("classified files", 25, 100);
	Form *form2;
	const Bureaucrat mike("mike", 10);

	std::cout << form1 << std::endl;

	form1.beSigned(mike);

	form1.beSigned(mike);

	form2 = &form1;

	std::cout << "\n\n **** SECOND PART *** \n" << std::endl;
	std::cout << *form2 << std::endl;

	// END
	std::cout << "\n" << std::endl;

	return (0);
}