#include <iostream>

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main( void ) {
	Form form1("classified files", 10, 100);

	std::cout << "Is " << form1.getName() << "signed ? " << (form1.getIsSigned() == 1 ? "Yes" : "No")
	<< ", What is the grade required to sign it ? " << form1.getRequiredGradeSign()
	<< " and what is the grade required to execute it ? " << form1.getRequiredGradeExec() << std::endl;

	std::cout << "\n\n" << std::endl;

	std::cout << form1 << std::endl;

	return (0);
}