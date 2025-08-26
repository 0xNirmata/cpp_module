#pragma once

#include <exception>
#include <iostream>
#include <string>

#include "AForm.hpp"

class AForm;

#define LOWEST	150
#define HIGHEST	1

class Bureaucrat {
	private:
		const std::string _name;
		int _grade;

	public:
		// CANONICAL FORM
		Bureaucrat( void );
		Bureaucrat( const Bureaucrat &b );
		~Bureaucrat ( void );
		Bureaucrat &operator=( const Bureaucrat &b );

		Bureaucrat( const std::string &name, const int &grade );

		void signForm( AForm &f );
		void executeForm( AForm const &f ) const;

		// GETTERS
		std::string getName( void ) const;
		int getGrade( void ) const;
		void setGrade( const int &ngrade );

		// INCREMENTATION FUNCTIONS
		void incrementGrade( void );
		void decrementGrade( void );

		class GradeTooHighException : public std::exception {
			public:
				virtual const char *what() const throw();
		};

		class GradeTooLowException : public std::exception {
			public:
				virtual const char *what() const throw();
		};
};

std::ostream &operator<<( std::ostream &os, const Bureaucrat &b );