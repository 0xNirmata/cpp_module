#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm( void ): AForm("ShrubberyCreationForm", 145, 137), _target("default") { }

ShrubberyCreationForm::ShrubberyCreationForm( const ShrubberyCreationForm &s ): AForm(s), _target(s._target) { }

ShrubberyCreationForm::~ShrubberyCreationForm( void ) { std::cout << "<ShrubberyCreationForm> Destructor called" << std::endl; }

ShrubberyCreationForm &ShrubberyCreationForm::operator=( const ShrubberyCreationForm &s ) {
	if (this == &s)
		return (*this);
	this->setIsSigned(s.getIsSigned());
}

ShrubberyCreationForm::ShrubberyCreationForm( const std::string &targ ): AForm("ShrubberyCreationForm", 145, 137), _target(targ) { }

void ShrubberyCreationForm::execute( const Bureaucrat &b ) {
	if (b.getGrade() > this->getRequiredGradeExec())
		throw GradeTooLowException();
	else if (this->getIsSigned())
		throw FormNotSignedException();

	std::ofstream file(this->_target + "_shrubbery");

		file <<
			"         v" << std::endl <<
			"        >X<" << std::endl <<
			"         A" << std::endl <<
			"        d$b" << std::endl <<
			"      .d\\$$b." << std::endl <<
			"    .d$i$$\\$$b." << std::endl <<
			"       d$$@b" << std::endl <<
			"      d\\$$$ib" << std::endl <<
			"    .d$$$\\$$$b" << std::endl <<
			"  .d$$@$$$$\\$$ib." << std::endl <<
			"      d$$i$$b" << std::endl <<
			"     d\\$$$$@$b" << std::endl <<
			"  .d$@$$\\$$$$$@b." << std::endl <<
			".d$$$$i$$$\\$$$$$$b." << std::endl <<
			"        ###" << std::endl <<
			"        ###" << std::endl <<
			"        ###" << std::endl <<
		std::endl;
	file.close();
}

//
//* GETTERS/SETTERS
//
std::string ShrubberyCreationForm::getTarget( void ) const {
	return (this->_target);
}