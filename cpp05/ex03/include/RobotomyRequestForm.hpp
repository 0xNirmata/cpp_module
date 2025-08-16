#pragma once

#include <cmath>
#include <string>
#include <iostream>
#include <exception>

#include "AForm.hpp"

class RobotomyRequestForm : public AForm {
	private:
		std::string _target;

	public:
		RobotomyRequestForm( void );
		RobotomyRequestForm( const RobotomyRequestForm &r );
		~RobotomyRequestForm( void );
		RobotomyRequestForm &operator=( const RobotomyRequestForm &r );

		RobotomyRequestForm( const std::string &targ );

		void execute( const Bureaucrat &b );

		//
		//* GETTER/SETTER
		//
		std::string getTarget( void ) const;

		class RobotomyFailedException : public std::exception {
			const char *what( void ) const throw();
		};
};

std::ostream &operator<<( std::ostream &os, const RobotomyRequestForm &r );