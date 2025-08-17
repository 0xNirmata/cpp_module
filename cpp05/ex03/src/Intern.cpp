#include "Intern.hpp"

Intern::Intern( void ) { }

Intern::Intern( const Intern &i ) {
	(void)i;
}

Intern::~Intern( void ) { }

Intern &Intern::operator=( const Intern &i ) {
	(void)i;
	return (*this);
}

AForm *Intern::makeForm( const std::string &fname, const std::string &target ) {
	int i = 0;
	std::string const formsName[3] = {
		"ShrubberyCreationForm",
		"RobotomyRequestForm",
		"PresidentialPardonForm"
	};

	while (i < 3 && formsName[i] != fname)
		i++;

	switch (i)
	{
	case 0:
		return (new ShrubberyCreationForm(target));
	case 1:
		return (new RobotomyRequestForm(target));
	case 2:
		return (new PresidentialPardonForm(target));
	default:
		throw FormNotFoundException();
	}
}

const char *Intern::FormNotFoundException::what( void ) const throw() {
	return ("Form not found\n");
}
