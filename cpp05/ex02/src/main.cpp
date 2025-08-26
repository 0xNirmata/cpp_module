#include <iostream>

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main( void ) {
	{
		std::cout << " **** Bureaucrat execute PART **** " << std::endl;

		Bureaucrat tuyo("tuyo", 1);
		ShrubberyCreationForm first("demi");

		std::cout << std::endl;

		std::cout << "Test bureaucrat.executeForm() ( no execption expected )" << std::endl;
		std::cout << tuyo << std::endl;
		try {
			tuyo.signForm(first);
			tuyo.executeForm(first);
		} catch ( const std::exception &e ) {
			std::cerr << e.what() << "\n";
		}

		std::cout << std::endl;

	}

	std::cout << std::endl;

	{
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

		std::cout << "********************************************************\n" << std::endl;

		std::cout << first << std::endl;
		std::cout << mike << "\nMike will try to sign -> excetute ( exception grade to low expected ).\n" << std::endl;

		try {
			first.beSigned(mike);
			first.execute(mike);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "********************************************************\n" << std::endl;

		std::cout << first << std::endl;
		std::cout << mickaela << "\nMikaela will try to sign -> excetute ( exception already signed expected ).\n" << std::endl;

		try {
			first.beSigned(mickaela);
			first.execute(mickaela);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "********************************************************\n" << std::endl;

		std::cout << first << std::endl;
		std::cout << mickaela << "\nMikaela will try to excetute ( no exception expected ).\n" << std::endl;

		try {
			first.execute(mickaela);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}
	}

	std::cout << std::endl;

	{
		std::cout << " **** RobotomyRequestForm PART **** \n\n" << std::endl;

		Bureaucrat jean("jean", 80);
		Bureaucrat arthur("arthur", 70);
		Bureaucrat lisa("lisa", 30);
		RobotomyRequestForm scf("garry");

		std::cout << scf << std::endl;
		std::cout << jean << "\nJean will try to sign ( exception grade to low expected ).\n" << std::endl;

		try {
			jean.signForm(scf);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "\n" << std::endl;

		std::cout << "********************************************************\n" << std::endl;

		std::cout << scf << std::endl;
		std::cout << arthur << "\nArthur will try to sign -> excetute ( exception grade to low expected ).\n" << std::endl;

		try {
			scf.beSigned(arthur);
			scf.execute(arthur);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "\n" << std::endl;

		std::cout << "********************************************************\n" << std::endl;

		std::cout << scf << std::endl;
		std::cout << lisa << "\nLisa will try to sign -> excetute ( exception already signed expected ).\n" << std::endl;

		try {
			scf.beSigned(lisa);
			scf.execute(lisa);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "********************************************************\n" << std::endl;

		std::cout << scf << std::endl;
		std::cout << lisa << "\nLisa will try to excetute ( no exception expected ).\n" << std::endl;

		try {
			scf.execute(lisa);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n";
		}
		std::cout << "\n" << std::endl;
	}

	std::cout << std::endl;

	{
		std::cout << " **** PresidentialPardonForm PART **** \n\n" << std::endl;

		Bureaucrat ethan("ethan", 80);
		Bureaucrat leo("leo", 25);
		Bureaucrat clarence("clarence", 4);
		PresidentialPardonForm scf("garry");

		std::cout << scf << std::endl;
		std::cout << ethan << "\nethan will try to sign ( exception grade to low expected ).\n" << std::endl;

		try {
			ethan.signForm(scf);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "\n" << std::endl;

		std::cout << "********************************************************\n" << std::endl;

		std::cout << scf << std::endl;
		std::cout << leo << "\nleo will try to sign -> excetute ( exception grade to low expected ).\n" << std::endl;

		try {
			scf.beSigned(leo);
			scf.execute(leo);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "\n" << std::endl;

		std::cout << "********************************************************\n" << std::endl;

		std::cout << scf << std::endl;
		std::cout << clarence << "\nclarence will try to sign -> excetute ( exception already signed expected ).\n" << std::endl;

		try {
			scf.beSigned(clarence);
			scf.execute(clarence);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n\n";
		}

		std::cout << "********************************************************\n" << std::endl;

		std::cout << scf << std::endl;
		std::cout << clarence << "\nclarence will try to excetute ( no exception expected ).\n" << std::endl;

		try {
			scf.execute(clarence);
		} catch( const std::exception &e ) {
			std::cerr << e.what() << "\n";
		}
		std::cout << "\n" << std::endl;
	}

	std::cout << std::endl;

	return (0);
}