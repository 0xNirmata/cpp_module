#pragma once

#include <iostream>
#include <string>

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class AForm;
class ShrubberyCreationForm;
class RobotomyRequestForm;
class PresidentialPardonForm;

class Intern {
	private:

	public:
		Intern( void );
		Intern( const Intern &i );
		~Intern( void );
		Intern &operator=( const Intern &i );

		AForm *makeForm( const std::string &fname, const std::string &target );

		class FormNotFoundException : public std::exception {
			public:
				const char *what( void ) const throw();
		};
};
