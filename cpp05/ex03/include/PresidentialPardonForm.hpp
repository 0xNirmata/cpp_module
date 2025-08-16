#pragma once

#include <exception>
#include <iostream>
#include <string>

#include "AForm.hpp"

class PresidentialPardonForm : public AForm {
	private:
		std::string _target;

	public:
		PresidentialPardonForm( void );
		PresidentialPardonForm( const PresidentialPardonForm &r );
		~PresidentialPardonForm( void );
		PresidentialPardonForm &operator=( const PresidentialPardonForm &r );

		PresidentialPardonForm( const std::string &targ );

		void execute( const Bureaucrat &b );

		//
		//* GETTER/SETTER
		//
		std::string getTarget( void ) const;
};

std::ostream &operator<<( std::ostream &os, const PresidentialPardonForm &r );
