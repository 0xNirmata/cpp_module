#pragma once

#include <iostream>
#include <string>

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

class Intern {
	private:

	public:
		Intern( void );
		Intern( const Intern &i );
		~Intern( void );
		Intern &operator=( const Intern &i );

		AForm &makeForm( const std::string &fname, const std::string &target );
};
