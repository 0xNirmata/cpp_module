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

static AForm *makeShrubberForm( const std::string &target) { return (new ShrubberyCreationForm(target)); }
static AForm *makeRobotomyForm( const std::string &target) { return (new RobotomyRequestForm(target)); }
static AForm *makePresidentialForm( const std::string &target) { return (new PresidentialPardonForm(target)); }


AForm *Intern::makeForm( const std::string &fname, const std::string &target ) {

	std::string const formsName[3] = {
		"ShrubberyCreationForm",
		"RobotomyRequestForm",
		"PresidentialPardonForm"
	};

	AForm *(*tab[])(const std::string &target) = {
		&makeShrubberForm,
		&makeRobotomyForm,
		&makePresidentialForm
	};

	for (int i = 0; i < 3; i++) {
		if (fname == formsName[i])
		{
			std::cout << "Intern create " << fname << std::endl;
			return (tab[i](target));
		}
	}
	throw FormNotFoundException();
	return (0);
}

const char *Intern::FormNotFoundException::what( void ) const throw() {
	return ("Form not found\n");
}
