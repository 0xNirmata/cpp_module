#pragma once

#include <string>
#include <fstream>
#include <iostream>
#include <exception>

#include "AForm.hpp"
#include "Bureaucrat.hpp"

class AForm;
class Bureaucrat;

class ShrubberyCreationForm : public AForm {
	private:
		const std::string _target;

	public:
		ShrubberyCreationForm( void );
		ShrubberyCreationForm( const ShrubberyCreationForm &s );
		~ShrubberyCreationForm( void );
		ShrubberyCreationForm &operator=( const ShrubberyCreationForm &s );

		ShrubberyCreationForm( const std::string &targ );

		void execute( Bureaucrat const &b ) const;


		//
		//* GETTERS/SETTERS
		//
		std::string getTarget( void ) const;

		class OpenFileException : public std::exception {
			const char *what( void ) const throw();
		};
};

std::ostream &operator<<( std::ostream &os, const ShrubberyCreationForm &s );