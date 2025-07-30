#pragma once

#include <string>
#include <iostream>
#include <exception>

#include "AForm.hpp"

class AForm;

class ShrubberyCreationForm : public AForm {
	private:
		const std::string _target;

	public:
		ShrubberyCreationForm( void );
		ShrubberyCreationForm( const ShrubberyCreationForm &s );
		~ShrubberyCreationForm( void );
		ShrubberyCreationForm &operator=( const ShrubberyCreationForm &s );

		ShrubberyCreationForm( const std::string &targ );

		void execute( const Bureaucrat &b ) const;
};