#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm( void ): AForm(), _target("default") { }

ShrubberyCreationForm::ShrubberyCreationForm( const ShrubberyCreationForm &s ): AForm(s), _target(s._target) { }

ShrubberyCreationForm::~ShrubberyCreationForm( void ) { std::cout << "<ShrubberyCreationForm> Destructor called" << std::endl; }

ShrubberyCreationForm &ShrubberyCreationForm::operator=( const ShrubberyCreationForm &s ) {
	if (this == &s)
		return (*this);
}