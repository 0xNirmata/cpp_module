#include <iostream>

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int	main( void ) {
	std::cout << " **** INTERN PART **** " << std::endl;

	std::cout << "\n\n *************************************** \n\n" << std::endl;

	{
		try {
			Intern louis;
			Bureaucrat amanda("amanda", 6);
			Bureaucrat didier("didier", 130);

			AForm *form1 = louis.makeForm("ShrubberyCreationForm", "deny");

			didier.signForm(*form1);
			form1->execute(amanda);

			std::cout << std::endl;

			delete form1;
		} catch ( const std::exception &e ) {
			std::cerr << e.what() << "\n";
		}
	}

	std::cout << "\n\n *************************************** \n\n" << std::endl;

	{
		try {
			Intern louis;
			Bureaucrat amanda("amanda", 6);
			Bureaucrat didier("didier", 70);

			AForm *form1 = louis.makeForm("RobotomyRequestForm", "deny");

			didier.signForm(*form1);
			form1->execute(amanda);

			std::cout << std::endl;

			delete form1;
		} catch ( const std::exception &e ) {
			std::cerr << e.what() << "\n";
		}
	}

	std::cout << "\n\n *************************************** \n\n" << std::endl;

	{
		try {
			Intern louis;
			Bureaucrat amanda("amanda", 4);
			Bureaucrat didier("didier", 20);

			AForm *form1 = louis.makeForm("PresidentialPardonForm", "deny");

			didier.signForm(*form1);
			form1->execute(amanda);

			std::cout << std::endl;

			delete form1;
		} catch ( const std::exception &e ) {
			std::cerr << e.what() << "\n";
		}
	}

	std::cout << "\n\n *************************************** \n\n" << std::endl;

	{
		try {
			Intern louis;
			Bureaucrat amanda("amanda", 4);
			Bureaucrat didier("didier", 20);

			AForm *form1 = louis.makeForm("FormThatDoNotExist", "deny");

			didier.signForm(*form1);
			form1->execute(amanda);

			std::cout << std::endl;

			delete form1;
		} catch ( const std::exception &e ) {
			std::cerr << e.what() << "\n";
		}
	}


	return (0);
}