#include "Bureaucrat.hpp"

/* EXCEPTIONS */
const char *Bureaucrat::GradeTooLowException::what( void ) const throw() {
	return ("Error: Grade too low.");
}

const char *Bureaucrat::GradeTooHighException::what( void ) const throw() {
	return ("Error: Grade too high.");
}

/**
 *? Constructors / Destructors
*/
Bureaucrat::Bureaucrat( const std::string &name, const int &grade ): _name(name) {
	if (grade > LOWEST)
		throw GradeTooHighException();
	if (grade < HIGHEST)
		throw GradeTooLowException();
	this->_grade = grade;
}

Bureaucrat::~Bureaucrat( void ) {
	std::cout << "Destructor called" << std::endl;
}

/**
 * ? GETTERS
*/
std::string Bureaucrat::getName( void ) const { return (_name); }
int Bureaucrat::getGrade( void ) const { return (_grade); }

/**
 * ? INCREMENT/DECREMENT
*/
void Bureaucrat::incrementGrade( void ) {
	this->_grade--;
	if (this->_grade > LOWEST)
		this->_grade = LOWEST, throw GradeTooLowException();
	else if (this->_grade < HIGHEST)
		this->_grade = HIGHEST, throw GradeTooHighException();
}

void Bureaucrat::decrementGrade( void ) {
	this->_grade++;
	if (this->_grade > LOWEST)
		this->_grade = LOWEST, throw GradeTooLowException();
	else if (this->_grade < HIGHEST)
		this->_grade = HIGHEST, throw GradeTooHighException();
}

std::ostream &operator<<( std::ostream &os, const Bureaucrat &b ) {
	os << b.getName() << ", bureaucrat grade " << b.getGrade() << "\n";
	return (os);
}