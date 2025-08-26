#pragma once

#include <string>
#include <iostream>
#include <exception>

#include "Bureaucrat.hpp"

class Bureaucrat;

class Form {
	private:
		const std::string _name;
		bool _isSigned;
		const int _requiredGradeSign;
		const int _requiredGradeExec;

	public:
		Form( void );
		Form( const Form &f );
		~Form( void );
		Form &operator=( const Form &f );

		Form( const std::string &name, const int &gradeRequiredSign, const int &gradeRequiredExec );

		void beSigned( Bureaucrat &b );

		//
		//* GETTERS / SETTERS
		//
		std::string getName( void ) const;
		bool getIsSigned( void ) const;
		int getRequiredGradeSign( void ) const;
		int getRequiredGradeExec( void ) const;

		void setIsSigned( const bool &b );

		//
		//* EXCEPTIONS
		//
		class GradeTooLowException : public std::exception {
			public:
				const char *what( void ) const throw();
		};
		class GradeTooHighException : public std::exception {
			public:
				const char *what( void ) const throw();
		};
};

std::ostream &operator<<( std::ostream &os, const Form &f );