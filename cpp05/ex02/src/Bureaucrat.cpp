#include "Bureaucrat.hpp"

/**
 *? Constructors / Destructors
*/
Bureaucrat::Bureaucrat( void ): _name("default"), _grade(LOWEST) { }

Bureaucrat::Bureaucrat( const Bureaucrat &b ): _name(b.getName() + "_copy") {
	if (this == &b)
		return ;
	*this = b;
}

Bureaucrat::~Bureaucrat( void ) { std::cout << "<BUREAUCRAT> Destructor called" << std::endl; }

Bureaucrat &Bureaucrat::operator=( const Bureaucrat &b ) {
	if (this == &b)
		return (*this);
	this->_grade = b.getGrade();
	return (*this);
}

Bureaucrat::Bureaucrat( const std::string &name, const int &grade ): _name(name) {
	if (grade > LOWEST)
		throw GradeTooHighException();
	if (grade < HIGHEST)
		throw GradeTooLowException();
	this->_grade = grade;
}

void Bureaucrat::signForm( AForm &f ) {
	f.beSigned(*this);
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

/* EXCEPTIONS */
const char *Bureaucrat::GradeTooLowException::what( void ) const throw() {
	return ("Error: Grade too low.");
}

const char *Bureaucrat::GradeTooHighException::what( void ) const throw() {
	return ("Error: Grade too high.");
}

std::ostream &operator<<( std::ostream &os, const Bureaucrat &b ) {
	os << b.getName() << ", bureaucrat grade " << b.getGrade() << "\n";
	return (os);
}