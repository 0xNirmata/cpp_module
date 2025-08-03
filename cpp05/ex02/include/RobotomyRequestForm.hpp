#pragma once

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

		//
		//* GETTER/SETTER
		//
		std::string getTarget( void ) const;
};

std::ostream &operator<<( std::ostream os, const RobotomyRequestForm &r );