#include "Intern.hpp"

Intern::Intern( void ) { }

Intern::Intern( const Intern &i ) {
	if (this != &i)
		*this = i;
}

Intern::~Intern( void ) { }

Intern &Intern::operator=( const Intern &i ) {
	if (this != &i)
		*this = i;
}

AForm &Intern::makeForm( const std::string &fname, const std::string &target ) {
	std::string const formsName[3] = {
		"ShrubberyCreationForm",
		"RobotomyRequestForm",
		"PresidentialPardonForm"
	};
	AForm forms[3] {
		[] (const std::string &targ) { return std::make_unique<ShrubberyCreationForm>(targ); }
	}
}
